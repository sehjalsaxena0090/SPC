#!/usr/bin/env bash
# Compiles every C program in the repository into build/ (same folder layout as the sources).
#   usage: scripts/build.sh            (or: make build)
set -u
cd "$(dirname "$0")/.."

CC="${CC:-gcc}"
CFLAGS="-Wall -Wextra -std=c11"
built=0
failed=0

while IFS= read -r -d '' src; do
  src="${src#./}"
  out="build/${src%.c}"
  mkdir -p "$(dirname "$out")"
  if $CC $CFLAGS "$src" -o "$out" -lm; then
    built=$((built + 1))
  else
    echo "FAILED: $src"
    failed=$((failed + 1))
  fi
done < <(find . -name '*.c' -not -path './build/*' -print0 | sort -z)

echo "Compiled $built program(s), $failed failure(s)."
[ "$failed" -eq 0 ]
