#!/bin/sh
set -e
cd "$(dirname "$0")"
python3 verify.py
gcc -O3 -o /tmp/exhaust_36 src/exhaust.c
nice -n 10 /tmp/exhaust_36 16 6 | grep -q "checked=300540195 found=0"
echo "ALL CHECKS PASSED #36"
