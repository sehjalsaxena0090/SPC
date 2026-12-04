#!/usr/bin/env bash
# Runs every compiled program with its sample input and saves the output to outputs/.
set -u
cd "$(dirname "$0")/.."
mkdir -p outputs
for bin in build/[0-9]*_*; do
  name=$(basename "$bin")
  num=${name%%_*}
  input="tests/inputs/$num.txt"
  if [ -f "$input" ]; then "$bin" < "$input" > "outputs/$name.txt"; else "$bin" > "outputs/$name.txt"; fi
done
if [ -x build/extras/sparse_matrix ]; then
  build/extras/sparse_matrix < tests/inputs/sparse_matrix.txt > outputs/extra_sparse_matrix.txt
fi
echo "Outputs written to outputs/"
