#!/usr/bin/env python3
"""
Train an FC MNIST model (configurable input size) and export 8-bit/4-bit headers.

Baseline: train float32, then quantize weights to int8 range.
Quantized: export 4-bit symmetric weights for the FC model header format.
"""

import argparse
import gzip
import os
import random
import struct
import time
from datetime import datetime

import numpy as np
from PIL import Image
import torch
import torch.nn as nn
import torch.nn.functional as F
from torch.utils.data import Dataset, DataLoader
from torchvision import datasets

MNIST_MEAN = 0.1307
MNIST_STD = 0.3081


def set_seed(seed: int) -> None:
    random.seed(seed)
    np.random.seed(seed)
    torch.manual_seed(seed)
    torch.cuda.manual_seed_all(seed)


def preprocess_mnist_sample(image_array: np.ndarray, quantize_input: bool, input_size: int) -> np.ndarray:
    img = Image.fromarray(image_array.astype(np.uint8))
    if img.size != (input_size, input_size):
        img = img.resize((input_size, input_size), Image.NEAREST)
    image_data = np.array(img, dtype=np.float32) / 255.0
    image_data = (image_data - MNIST_MEAN) / MNIST_STD

    if quantize_input:
        max_abs = np.max(np.abs(image_data))
        scale = 127.0 / max(max_abs, 1e-5)
        image_data = np.round(image_data * scale).clip(-128, 127)

    return image_data.astype(np.float32)


class MnistResizedDataset(Dataset):
    def __init__(self, root: str, train: bool, download: bool, quantize_input: bool, input_size: int) -> None:
        self.base = datasets.MNIST(root=root, train=train, download=download)
        self.quantize_input = quantize_input
        self.input_size = input_size

    def __len__(self) -> int:
        return len(self.base)

    def __getitem__(self, idx: int):
        img, label = self.base[idx]
        img_np = np.array(img, dtype=np.uint8)
        processed = preprocess_mnist_sample(img_np, self.quantize_input, self.input_size)
        x = torch.from_numpy(processed.reshape(-1))
        return x, label


class FCNet(nn.Module):
    def __init__(self, input_dim: int) -> None:
        super().__init__()
        self.fc1 = nn.Linear(input_dim, 64, bias=False)
        self.fc2 = nn.Linear(64, 64, bias=False)
        self.fc3 = nn.Linear(64, 64, bias=False)
        self.fc4 = nn.Linear(64, 10, bias=False)

    def forward(self, x: torch.Tensor) -> torch.Tensor:
        x = self.fc1(x)
        x = F.relu(x)
        x = self.fc2(x)
        x = F.relu(x)
        x = self.fc3(x)
        x = F.relu(x)
        x = self.fc4(x)
        return x


def read_idx_images(path: str) -> np.ndarray:
    opener = gzip.open if path.endswith(".gz") else open
    with opener(path, "rb") as f:
        magic, num_images, rows, cols = struct.unpack(">IIII", f.read(16))
        if magic != 2051:
            raise ValueError(f"Invalid magic number {magic} in {path}")
        buf = f.read(rows * cols * num_images)
    data = np.frombuffer(buf, dtype=np.uint8).reshape(num_images, rows, cols)
    return data


def read_idx_labels(path: str) -> np.ndarray:
    opener = gzip.open if path.endswith(".gz") else open
    with opener(path, "rb") as f:
        magic, num_labels = struct.unpack(">II", f.read(8))
        if magic != 2049:
            raise ValueError(f"Invalid magic number {magic} in {path}")
        buf = f.read(num_labels)
    labels = np.frombuffer(buf, dtype=np.uint8)
    return labels


class MnistIDXDataset(Dataset):
    def __init__(
        self,
        images_path: str,
        labels_path: str,
        quantize_input: bool,
        input_size: int,
        limit: int = 0,
    ) -> None:
        images = read_idx_images(images_path)
        labels = read_idx_labels(labels_path)
        if len(images) != len(labels):
            raise ValueError("Image/label count mismatch")

        if limit > 0:
            images = images[:limit]
            labels = labels[:limit]

        self.labels = labels.astype(np.uint8)
        input_dim = input_size * input_size
        self.data = np.zeros((len(images), input_dim), dtype=np.float32)
        for i in range(len(images)):
            self.data[i] = preprocess_mnist_sample(images[i], quantize_input, input_size).reshape(-1)

    def __len__(self) -> int:
        return len(self.labels)

    def __getitem__(self, idx: int):
        return torch.from_numpy(self.data[idx]), int(self.labels[idx])


def eval_float(model: nn.Module, loader: DataLoader, device: torch.device) -> float:
    model.eval()
    correct = 0
    total = 0
    with torch.no_grad():
        for x, y in loader:
            x = x.to(device)
            y = y.to(device)
            logits = model(x)
            preds = logits.argmax(dim=1)
            correct += (preds == y).sum().item()
            total += y.numel()
    return 100.0 * correct / max(total, 1)


def relu_norm_int(vec: np.ndarray) -> (np.ndarray, int):
    max_val = int(vec.max())
    max_pos = int(vec.argmax())
    scale = int(max_val >> 7)
    shift = 0
    while scale > 0:
        shift += 1
        scale >>= 1
    rounding = (1 << shift) >> 1

    out = vec.copy()
    out[out < 0] = 0
    out = (out + rounding) >> shift
    out = np.clip(out, 0, 127).astype(np.int32)
    return out, max_pos


def quantize_weights_int8(weights: np.ndarray) -> np.ndarray:
    max_abs = np.max(np.abs(weights))
    scale = max_abs / 127.0 if max_abs > 0 else 1.0
    q = np.round(weights / scale).clip(-127, 127).astype(np.int32)
    return q


def quantize_weights_4bit(weights: np.ndarray) -> np.ndarray:
    max_abs = np.max(np.abs(weights))
    scale = max_abs / 15.0 if max_abs > 0 else 1.0
    q = np.round(weights / scale).clip(-15, 15).astype(np.int32)
    q[q == 0] = 1
    q = np.sign(q) * (2 * (np.abs(q) // 2) + 1)
    q = np.clip(q, -15, 15).astype(np.int32)
    return q


def infer_int(x: np.ndarray, weights_list: list) -> int:
    act = x.astype(np.int32)
    for idx, w in enumerate(weights_list):
        out = np.matmul(w, act)
        act, max_pos = relu_norm_int(out)
    return max_pos


def eval_quantized(loader: DataLoader, weights_list: list) -> float:
    correct = 0
    total = 0
    for x, y in loader:
        x = x.numpy()
        y = y.numpy()
        for i in range(x.shape[0]):
            pred = infer_int(x[i], weights_list)
            correct += int(pred == int(y[i]))
            total += 1
    return 100.0 * correct / max(total, 1)


def pack_weights_int8(weights: np.ndarray) -> list:
    flat = weights.astype(np.int32).flatten()
    words = []
    for i in range(0, len(flat), 4):
        word = 0
        for j in range(4):
            val = int(flat[i + j]) if i + j < len(flat) else 0
            word |= (int(val) & 0xFF) << ((3 - j) * 8)
        words.append(int(word) & 0xFFFFFFFF)
    return words


def pack_weights_4bit(weights: np.ndarray) -> list:
    flat = weights.astype(np.int32).flatten()
    nibbles = []
    for val in flat:
        mag = (abs(val) - 1) // 2
        mag = min(mag, 7)
        nib = (mag & 0x7) | (0x8 if val < 0 else 0x0)
        nibbles.append(int(nib) & 0xF)

    words = []
    for i in range(0, len(nibbles), 8):
        word = 0
        for j in range(8):
            nib = int(nibbles[i + j]) if i + j < len(nibbles) else 0
            word |= (nib & 0xF) << ((7 - j) * 4)
        words.append(int(word) & 0xFFFFFFFF)
    return words


def write_fc_header(path: str, weights, bits: int) -> None:
    tmp_path = f"{path}.tmp"
    layers = []
    for idx, name in enumerate(["L1", "L2", "L3", "L4"]):
        w = weights[idx]
        n_out, n_in = w.shape
        layers.append((name, w, int(n_in), int(n_out)))
    max_out = max(layer[3] for layer in layers)
    try:
        with open(tmp_path, "w") as f:
            f.write("// Automatically generated header file\n")
            f.write(f"// Generated: {datetime.now()}\n")
            f.write(f"// Quantized FC model ({bits}-bit weights)\n\n")
            f.write("#include <stdint.h>\n\n")
            f.write("#define MODEL_FCMNIST\n\n")
            f.write("#ifndef BITNETMCU_MODEL_H\n")
            f.write("#define BITNETMCU_MODEL_H\n\n")
            f.write("#define NUM_LAYERS 4\n")
            f.write(f"#define MAX_N_ACTIVATIONS {max_out}\n\n")

            for name, w, n_in, n_out in layers:
                f.write(f"// Layer: {name}\n")
                f.write(f"// QuantType: {bits}-bit\n")
                f.write(f"#define {name}_active\n")
                f.write(f"#define {name}_bitperweight {bits}\n")
                f.write(f"#define {name}_incoming_weights {n_in}\n")
                f.write(f"#define {name}_outgoing_weights {n_out}\n")

                if bits == 8:
                    words = pack_weights_int8(w)
                else:
                    words = pack_weights_4bit(w)

                f.write(f"const uint32_t {name}_weights[] = {{\n")
                for i, word in enumerate(words):
                    f.write(f"    0x{word:08X}")
                    if i + 1 < len(words):
                        f.write(",")
                    if (i + 1) % 8 == 0:
                        f.write("\n")
                    else:
                        f.write(" ")
                if len(words) % 8 != 0:
                    f.write("\n")
                f.write("};\n\n")

            f.write("#endif\n")
        os.replace(tmp_path, path)
    finally:
        if os.path.exists(tmp_path):
            os.remove(tmp_path)


def resolve_output_path(path: str, overwrite: bool) -> str:
    if overwrite or not os.path.exists(path):
        return path

    base, ext = os.path.splitext(path)
    stamp = datetime.now().strftime("%Y%m%d_%H%M%S")
    return f"{base}_trained_{stamp}{ext}"

def tag_output_path(path: str, input_size: int, enabled: bool) -> str:
    if not enabled:
        return path
    base, ext = os.path.splitext(path)
    return f"{base}_{input_size}x{input_size}{ext}"


def main() -> None:
    parser = argparse.ArgumentParser(description="Train FC MNIST and export weights.")
    parser.add_argument("--epochs", type=int, default=10)
    parser.add_argument("--batch-size", type=int, default=128)
    parser.add_argument("--lr", type=float, default=1e-3)
    parser.add_argument("--seed", type=int, default=42, help="RNG seed (use -1 for random).")
    parser.add_argument("--input-size", type=int, default=16, help="Input size (e.g., 16 or 28).")
    parser.add_argument("--device", default="cpu")
    parser.add_argument("--data-root", default="./data")
    parser.add_argument("--train-images", default=None)
    parser.add_argument("--train-labels", default=None)
    parser.add_argument("--test-images", default=None)
    parser.add_argument("--test-labels", default=None)
    parser.add_argument("--limit-train", type=int, default=0)
    parser.add_argument("--limit-test", type=int, default=0)
    parser.add_argument("--no-input-quant", action="store_true")
    parser.add_argument("--num-workers", type=int, default=2)
    parser.add_argument("--export-dir", default=None)
    parser.add_argument("--export-8bit", default="mnist_fc_8bit.h")
    parser.add_argument("--export-4bit", default="mnist_fc.h")
    parser.add_argument("--save-pth", default="fc_mnist_float32.pth")
    parser.add_argument("--overwrite", action="store_true")
    parser.add_argument("--tag-output-dim", action="store_true",
                        help="Append _<NxN> to export filenames.")
    args = parser.parse_args()

    if args.seed < 0:
        seed = random.SystemRandom().randrange(2**31)
        print(f"Using random seed: {seed}")
    else:
        seed = args.seed
        print(f"Using seed: {seed}")
    set_seed(seed)
    if args.input_size <= 0:
        raise ValueError("--input-size must be positive")

    device = torch.device(args.device)
    quantize_input = not args.no_input_quant
    input_dim = args.input_size * args.input_size
    print(f"Input size: {args.input_size}x{args.input_size} ({input_dim} features)")

    script_dir = os.path.dirname(os.path.abspath(__file__))
    if args.export_dir is None:
        args.export_dir = os.path.join(script_dir, "models", "trained")
    default_train_images = os.path.join(script_dir, "train-images-idx3-ubyte.gz")
    default_train_labels = os.path.join(script_dir, "train-labels-idx1-ubyte.gz")
    default_test_images = os.path.join(script_dir, "t10k-images-idx3-ubyte.gz")
    default_test_labels = os.path.join(script_dir, "t10k-labels-idx1-ubyte.gz")

    use_local = any([args.train_images, args.train_labels, args.test_images, args.test_labels])
    if not use_local:
        use_local = all([
            os.path.isfile(default_train_images),
            os.path.isfile(default_train_labels),
            os.path.isfile(default_test_images),
            os.path.isfile(default_test_labels),
        ])

    if use_local:
        train_images = args.train_images or default_train_images
        train_labels = args.train_labels or default_train_labels
        test_images = args.test_images or default_test_images
        test_labels = args.test_labels or default_test_labels

        for path in [train_images, train_labels, test_images, test_labels]:
            if not os.path.isfile(path):
                raise FileNotFoundError(f"Missing MNIST file: {path}")

        print("Using local MNIST IDX files.")
        train_ds = MnistIDXDataset(
            train_images,
            train_labels,
            quantize_input,
            args.input_size,
            limit=args.limit_train,
        )
        test_ds = MnistIDXDataset(
            test_images,
            test_labels,
            quantize_input,
            args.input_size,
            limit=args.limit_test,
        )
    else:
        print("Using torchvision MNIST download.")
        train_ds = MnistResizedDataset(
            args.data_root,
            train=True,
            download=True,
            quantize_input=quantize_input,
            input_size=args.input_size,
        )
        test_ds = MnistResizedDataset(
            args.data_root,
            train=False,
            download=True,
            quantize_input=quantize_input,
            input_size=args.input_size,
        )

    pin_memory = device.type == "cuda"
    train_loader = DataLoader(train_ds, batch_size=args.batch_size, shuffle=True,
                              num_workers=args.num_workers, pin_memory=pin_memory)
    test_loader = DataLoader(test_ds, batch_size=args.batch_size, shuffle=False,
                             num_workers=args.num_workers, pin_memory=pin_memory)

    model = FCNet(input_dim).to(device)
    optimizer = torch.optim.Adam(model.parameters(), lr=args.lr)

    train_start = time.perf_counter()
    for epoch in range(1, args.epochs + 1):
        model.train()
        running_loss = 0.0
        for x, y in train_loader:
            x = x.to(device)
            y = y.to(device)
            optimizer.zero_grad()
            logits = model(x)
            loss = F.cross_entropy(logits, y)
            loss.backward()
            optimizer.step()
            running_loss += loss.item()

        acc = eval_float(model, test_loader, device)
        print(f"Epoch {epoch}/{args.epochs} - loss {running_loss:.4f} - float acc {acc:.2f}%")

    train_elapsed = time.perf_counter() - train_start
    print(f"Training time: {train_elapsed:.2f} seconds")

    torch.save(model.state_dict(), args.save_pth)

    float_acc = eval_float(model, test_loader, device)
    print(f"Final float32 accuracy: {float_acc:.2f}%")

    weights = [
        model.fc1.weight.detach().cpu().numpy(),
        model.fc2.weight.detach().cpu().numpy(),
        model.fc3.weight.detach().cpu().numpy(),
        model.fc4.weight.detach().cpu().numpy(),
    ]

    w8 = [quantize_weights_int8(w) for w in weights]
    w4 = [quantize_weights_4bit(w) for w in weights]

    int8_acc = eval_quantized(test_loader, w8)
    int4_acc = eval_quantized(test_loader, w4)
    print(f"Quantized int8 accuracy (inference-style): {int8_acc:.2f}%")
    print(f"Quantized 4-bit accuracy (inference-style): {int4_acc:.2f}%")

    export_dir = args.export_dir
    os.makedirs(export_dir, exist_ok=True)

    out_8bit = os.path.join(export_dir, args.export_8bit)
    out_4bit = os.path.join(export_dir, args.export_4bit)
    out_8bit = tag_output_path(out_8bit, args.input_size, args.tag_output_dim)
    out_4bit = tag_output_path(out_4bit, args.input_size, args.tag_output_dim)
    out_8bit = resolve_output_path(out_8bit, args.overwrite)
    out_4bit = resolve_output_path(out_4bit, args.overwrite)

    write_fc_header(out_8bit, w8, 8)
    write_fc_header(out_4bit, w4, 4)
    print(f"Wrote headers:\n  {out_8bit}\n  {out_4bit}")


if __name__ == "__main__":
    main()
