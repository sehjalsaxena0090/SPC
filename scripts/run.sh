#!/usr/bin/env bash
# Compiles and runs one program.
#   usage: scripts/run.sh 07_arrays/array_sum       (or: make run P=07_arrays/array_sum)
# Programs that create files (file handling, student records) do so inside build/workdir/.
set -u
cd "$(dirname "$0")/.."

if [ $# -lt 1 ]; then
  echo "usage: scripts/run.sh <topic_folder>/<program>   e.g. scripts/run.sh 05_loops/pascals_triangle"
  exit 1
fi

src="${1%.c}.c"
if [ ! -f "$src" ]; then
  echo "Source file not found: $src"
  exit 1
fi

out="$(pwd)/build/${src%.c}"
mkdir -p "$(dirname "$out")" build/workdir
gcc -Wall -Wextra -std=c11 "$src" -o "$out" -lm || exit 1

cd build/workdir && "$out"
