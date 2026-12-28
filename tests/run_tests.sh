#!/bin/sh
# Build with warnings as errors and check the documented example plus invalid input.
set -eu
cd "$(dirname "$0")/.."
cc -std=c11 -Wall -Wextra -Werror main.c -o guess-the-number
trap 'rm -f guess-the-number out.txt' EXIT
{ echo 0; echo 101; echo abc; seq 1 100; } | ./guess-the-number > out.txt
grep -q "Out of range" out.txt
grep -q "Congratulations!" out.txt
if printf '' | ./guess-the-number > /dev/null 2>&1; then echo "EOF was accepted" >&2; exit 1; fi
echo "All tests passed."
