#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")/code"
for f in *.cpp; do g++ -std=c++17 -O2 -Wall -Wextra "$f" -o "${f%.cpp}"; done
printf '2 2 1\n' | ./01_masters_theorem
for p in 02_strassen 03_combinatorial 04_topological_sort 05_skip_list 06_boyer_moore 07_tsp_branch_bound; do
  echo "===== $p ====="
  "./$p"
done
