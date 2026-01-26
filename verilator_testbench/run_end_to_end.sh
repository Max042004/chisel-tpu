#!/usr/bin/env bash
set -euo pipefail

script_dir="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
repo_root="$(cd "${script_dir}/.." && pwd)"

input_size=28
epochs=10
seed=-1
arch=fc_4bit
model_set=trained
device=cpu
num_workers=2
mnist_dir="${repo_root}"
samples=""
skip_train=false
skip_data=false
skip_verilog=false
skip_build=false
skip_run=false

usage() {
  cat <<'EOF'
Usage: run_end_to_end.sh [options]

Options:
  --input-size N        Input size (16 or 28). Default: 28
  --epochs N            Training epochs. Default: 10
  --seed N              RNG seed (-1 for random). Default: -1
  --arch NAME           fc_4bit or standard. Default: fc_4bit
  --model-set NAME      trained or original. Default: trained
  --device NAME         cpu, mps, or cuda. Default: cpu
  --num-workers N       Data loader workers. Default: 2
  --mnist-dir PATH      Directory with MNIST IDX .gz files. Default: repo root
  --samples N           Run N random samples (omit for --all)
  --skip-train          Skip training step
  --skip-data           Skip MNIST header generation
  --skip-verilog        Skip Verilog generation (sbt)
  --skip-build          Skip Verilator build
  --skip-run            Skip simulation run
  -h, --help            Show this help

Example (28x28 full run):
  ./run_end_to_end.sh --input-size 28 --epochs 10 --seed -1
EOF
}

while [[ $# -gt 0 ]]; do
  case "$1" in
    --input-size) input_size="$2"; shift 2;;
    --epochs) epochs="$2"; shift 2;;
    --seed) seed="$2"; shift 2;;
    --arch) arch="$2"; shift 2;;
    --model-set) model_set="$2"; shift 2;;
    --device) device="$2"; shift 2;;
    --num-workers) num_workers="$2"; shift 2;;
    --mnist-dir) mnist_dir="$2"; shift 2;;
    --samples) samples="$2"; shift 2;;
    --skip-train) skip_train=true; shift;;
    --skip-data) skip_data=true; shift;;
    --skip-verilog) skip_verilog=true; shift;;
    --skip-build) skip_build=true; shift;;
    --skip-run) skip_run=true; shift;;
    -h|--help) usage; exit 0;;
    *) echo "Unknown option: $1" >&2; usage; exit 1;;
  esac
done

train_images="${mnist_dir}/train-images-idx3-ubyte.gz"
train_labels="${mnist_dir}/train-labels-idx1-ubyte.gz"
test_images="${mnist_dir}/t10k-images-idx3-ubyte.gz"
test_labels="${mnist_dir}/t10k-labels-idx1-ubyte.gz"

if [[ "${skip_train}" == "false" || "${skip_data}" == "false" ]]; then
  for f in "${train_images}" "${train_labels}" "${test_images}" "${test_labels}"; do
    if [[ ! -f "${f}" ]]; then
      echo "Missing MNIST file: ${f}" >&2
      echo "Place MNIST .gz files in ${mnist_dir} or pass --mnist-dir." >&2
      exit 1
    fi
  done
fi

if [[ "${skip_train}" == "false" ]]; then
  tag_dim=""
  if [[ "${input_size}" != "16" ]]; then
    tag_dim="--tag-output-dim"
  fi
  python3 "${script_dir}/train_mnist_fc.py" \
    --input-size "${input_size}" \
    --epochs "${epochs}" \
    --seed "${seed}" \
    --device "${device}" \
    --num-workers "${num_workers}" \
    --overwrite \
    ${tag_dim} \
    --train-images "${train_images}" \
    --train-labels "${train_labels}" \
    --test-images "${test_images}" \
    --test-labels "${test_labels}"
fi

if [[ "${skip_data}" == "false" ]]; then
  python3 "${script_dir}/generate_mnist_data.py" --input-size "${input_size}"
fi

if [[ "${skip_verilog}" == "false" ]]; then
  (cd "${repo_root}" && sbt "runMain tpu.MainTestHarness standard8bit")
fi

if [[ "${skip_build}" == "false" ]]; then
  obj_dir="${script_dir}/obj_dir_${arch}"
  dep_file="${obj_dir}/tpu_sim.d"
  if [[ -f "${dep_file}" ]]; then
    missing_dep=false
    while read -r token; do
      case "${token}" in
        *.h)
          if [[ "${token}" = /* ]]; then
            path="${token}"
          else
            path="${obj_dir}/${token}"
          fi
          if [[ ! -f "${path}" ]]; then
            missing_dep=true
            break
          fi
          ;;
      esac
    done < <(tr ' \\' '\n' < "${dep_file}")
    if [[ "${missing_dep}" == "true" ]]; then
      rm -rf "${obj_dir}"
    fi
  fi
  make -C "${script_dir}" ARCH="${arch}" INPUT_SIZE="${input_size}" MODEL_SET="${model_set}"
fi

if [[ "${skip_run}" == "false" ]]; then
  bin="${script_dir}/obj_dir_${arch}/VTPUTestHarnessGen"
  if [[ ! -x "${bin}" ]]; then
    echo "Missing binary: ${bin}" >&2
    exit 1
  fi
  if [[ -n "${samples}" ]]; then
    "${bin}" -n "${samples}"
  else
    "${bin}" --all
  fi
fi
