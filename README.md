# DAA Learning Portfolio — Shivashankar V Kanavi

## Open the portfolio
Open `index.html` in Chrome, Edge or Firefox. It is a standalone HTML file: styling, navigation, Trie demo and six execution images are embedded. No server or internet connection is required for the portfolio itself.

## Portfolio structure
- Overview and introduction
- Six theory topics
- Six separate laboratory experiment pages — one complete experiment per page
- Six separate pages for the Trie-Based Autocomplete open-ended project, plus its interactive live demo
- Reflections and student profile

Each laboratory page includes the problem, algorithm/pseudocode, C++17 implementation, sample input/output, dry run, test cases, time and space complexity, performance observations, comparison and conclusion.

## Execution evidence — read carefully
The six experiment evidence images are terminal-output captures made from the actual stdout of the supplied C++17 programs after compilation and execution in **Debian GNU/Linux 13** using `g++ -std=c++17 -O2 -Wall -Wextra`. They are not photographs of an Ubuntu desktop and are not labelled as such. The exact commands are displayed in the evidence images. The same portable C++17 programs can be compiled and run on Ubuntu using the commands below.

To reproduce on Ubuntu:

```bash
sudo apt update
sudo apt install g++
cd code
for f in *.cpp; do g++ -std=c++17 -O2 -Wall -Wextra "$f" -o "${f%.cpp}"; done
```

Run the six experiment programs:

```bash
./02_strassen
./03_combinatorial
./04_topological_sort
./05_skip_list
./06_boyer_moore
./07_tsp_branch_bound
```

An additional Master's Theorem analyser is included as a supporting program:

```bash
printf '2 2 1\n' | ./01_masters_theorem
```

For genuine photographs/screenshots of the student's own Ubuntu desktop, replace the execution images with direct captures from that machine. Do not represent the Debian captures as Ubuntu screenshots.

## Included evidence and assets
- `screenshots/`: six compiled-program execution captures, full-page browser captures, and Trie interaction captures
- `outputs/execution_results.json`: exact program outputs and exit codes
- `code/`: C++17 source and compiled binaries from the Linux validation run
- `graphs/`: supporting explanatory diagrams (illustrative, not benchmark measurements)
- `references/`: supplied lab plan and six-page Trie project review PDF
- `VALIDATION_REPORT.json`: automated structural and interactive checks
