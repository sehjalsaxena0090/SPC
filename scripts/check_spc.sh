#!/usr/bin/env bash
# Re-runs every program of the SPC practical file with its input.txt and compares the result
# with the recorded output.txt.
#   usage: scripts/check_spc.sh            (or: make test)
set -u
cd "$(dirname "$0")/.."

base="Practical File/SPC Practical File Programs"
pass=0
fail=0

for dir in "$base"/*/; do
  dir="${dir%/}"
  src=$(ls "$dir"/*.c 2>/dev/null | head -1)
  [ -z "$src" ] && continue

  name=$(basename "$dir")
  bin="build/spc_check/$name"
  mkdir -p build/spc_check

  if ! gcc -Wall -Wextra -std=c11 "$src" -o "$bin" -lm; then
    echo "FAIL (compile)  $name"
    fail=$((fail + 1))
    continue
  fi

  if [ -f "$dir/input.txt" ]; then
    "$bin" < "$dir/input.txt" > build/spc_check/actual.txt
  else
    "$bin" > build/spc_check/actual.txt
  fi

  if diff -q build/spc_check/actual.txt "$dir/output.txt" > /dev/null; then
    pass=$((pass + 1))
  else
    echo "FAIL (output)   $name"
    fail=$((fail + 1))
  fi
done

echo "SPC practical file: $pass passed, $fail failed."
[ "$fail" -eq 0 ]
