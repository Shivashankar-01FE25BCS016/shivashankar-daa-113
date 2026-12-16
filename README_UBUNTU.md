# DAA Lab source and execution guide

## Included topics
1. Master's Theorem recurrence case analyser
2. Strassen's matrix multiplication
3. Generating combinatorial subsets with backtracking
4. Topological sorting using Kahn's algorithm
5. Skip list insertion/search demonstration
6. Boyer–Moore bad-character pattern matching
7. Travelling Salesperson Problem with cost-bound pruning

## Compile and run on Ubuntu
Open Terminal in this folder and run:

```bash
sudo apt update
sudo apt install g++
cd code
for f in *.cpp; do g++ -std=c++17 -O2 -Wall -Wextra "$f" -o "${f%.cpp}"; done
```

Run each program:

```bash
printf '2 2 1\n' | ./01_masters_theorem
./02_strassen
./03_combinatorial
./04_topological_sort
./05_skip_list
./06_boyer_moore
./07_tsp_branch_bound
```

The Master's Theorem analyser prompts for `a b k`; the sample input `2 2 1` demonstrates Case 2.

## Evidence note
The `.txt` outputs were captured from actual executions of the included C++17 programs in a Debian GNU/Linux 13 environment using g++. The PNG terminal-style images are formatted renderings of those captured outputs, not photographs of an Ubuntu desktop. The source is standard C++17 and the commands above are intended to reproduce the runs on Ubuntu.

## Graphs
- `graphs/complexity_growth.png`: illustrative growth-rate comparison (not measured benchmark data).
- `graphs/skip_list_levels.png`: diagram of the levels printed by the skip-list program.
- `graphs/tsp_route.png`: route corresponding to the TSP program's output.
