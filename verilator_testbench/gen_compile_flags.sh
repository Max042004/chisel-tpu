#!/usr/bin/env bash
set -euo pipefail

script_dir="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
out_file="${script_dir}/compile_flags.txt"

verilator_root="${VERILATOR_ROOT:-}"
if [[ -z "${verilator_root}" ]]; then
  if ! command -v verilator >/dev/null 2>&1; then
    echo "ERROR: verilator not found in PATH and VERILATOR_ROOT is not set." >&2
    exit 1
  fi
  verilator_root="$(verilator -V | awk -F'=' '/VERILATOR_ROOT/ {gsub(/[[:space:]]/, "", $2); print $2; exit}')"
fi

if [[ -z "${verilator_root}" ]]; then
  echo "ERROR: failed to detect VERILATOR_ROOT from verilator -V output." >&2
  exit 1
fi

cat > "${out_file}" <<EOF
-std=c++14
-I${verilator_root}/include
-I${verilator_root}/include/vltstd
-I..
-I.
EOF

arch="${ARCH:-fc_4bit}"
case "${arch}" in
  fc_4bit)
    echo "-DARCH_FC_4BIT" >> "${out_file}"
    ;;
  po2_8bit)
    echo "-DARCH_PO2" >> "${out_file}"
    echo "-DARCH_PO2_8BIT" >> "${out_file}"
    ;;
  po2_4bit)
    echo "-DARCH_PO2" >> "${out_file}"
    echo "-DARCH_PO2_4BIT" >> "${out_file}"
    ;;
  standard)
    echo "-DARCH_STANDARD" >> "${out_file}"
    ;;
esac

if [[ -f "${script_dir}/mnist_test_data_full.h" ]]; then
  echo "-DUSE_FULL_MNIST_DATA" >> "${out_file}"
fi

echo "Wrote ${out_file} using VERILATOR_ROOT=${verilator_root}"
