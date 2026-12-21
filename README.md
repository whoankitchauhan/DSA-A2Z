<div align="center">

# DSA-A2Z

### A complete, practical C++ journey through Data Structures and Algorithms

[![Language: C++](https://img.shields.io/badge/Language-C%2B%2B17-blue.svg)](https://isocpp.org/)
[![Problems](https://img.shields.io/badge/C%2B%2B%20Solutions-396-brightgreen.svg)](#repository-map)
[![Interview Set](https://img.shields.io/badge/Interview%20Set-50-gold.svg)](INTERVIEW_50_GUIDE.md)
[![License](https://img.shields.io/badge/License-Educational-lightgrey.svg)](#license)

**Learn the fundamentals. Master patterns. Solve problems. Interview with confidence.**

</div>

---

## About This Repository

**DSA-A2Z** is a structured C++ problem-solving repository designed for:

- beginners learning C++ and programming fundamentals
- students following the Striver/Take U Forward DSA curriculum
- developers revising patterns before coding interviews
- anyone who wants every solution organized by topic instead of scattered by platform

The repository combines:

- foundation lessons
- topic-by-topic implementations
- multiple approaches where they genuinely improve understanding
- focused interview questions with complexity summaries
- original LeetCode practice solutions
- extra mixed problems

> Source-first repository: generated `.exe`, object, and IDE files are excluded. Clone, compile, learn, and improve.

---

## Start Here

| Goal | Recommended path |
|---|---|
| New to C++ | [01_BASIC](01_BASIC/) -> [02_PATTERNS](02_PATTERNS/) -> [03_STL](03_STL/) |
| Learn core DSA | [08_ARRAY](08_ARRAY/) -> [09_BINARY_SEARCH](09_BINARY_SEARCH/) -> [10_LINKED_LIST](10_LINKED_LIST/) |
| Prepare for interviews | [Interview 50 Guide](INTERVIEW_50_GUIDE.md) |
| Practice trees and graphs | [14_BINARY_TREE](14_BINARY_TREE/) -> [14_GRAPH](14_GRAPH/) |
| Practice dynamic programming | [16_DYNAMIC_PROGRAMMING](16_DYNAMIC_PROGRAMMING/) |
| Explore extra problems | [15_EXTRA_PRACTICE](15_EXTRA_PRACTICE/) |

---

## Repository Map

| Section | Focus |
|---:|---|
| [01_BASIC](01_BASIC/) | C++ syntax, control flow, functions, arrays, strings, loops, complexity |
| [02_PATTERNS](02_PATTERNS/) | Pattern printing and nested-loop reasoning |
| [03_STL](03_STL/) | Containers and STL operations |
| [04_MATHS](04_MATHS/) | Number theory and mathematical algorithms |
| [05_RECURSION](05_RECURSION/) | Recursion, backtracking foundations, base and state design |
| [06_HASHING](06_HASHING/) | Frequency arrays, maps, unordered maps |
| [07_SORTING](07_SORTING/) | Bubble, selection, insertion, merge, quick, heap, and shell sort |
| [08_ARRAY](08_ARRAY/) | Arrays, matrices, prefix sums, subarrays, intervals, inversion concepts |
| [09_BINARY_SEARCH](09_BINARY_SEARCH/) | Search in sorted space, bounds, partitions, and answer search |
| [10_LINKED_LIST](10_LINKED_LIST/) | Singly and doubly linked lists and pointer techniques |
| [11_STRINGS](11_STRINGS/) | String construction, frequency, sliding window, palindromes, compression |
| [12_MATRIX](12_MATRIX/) | Matrix transformation and traversal |
| [13_STACK_QUEUE](13_STACK_QUEUE/) | Stack, queue, monotonic stack, and queue-based stack |
| [14_BINARY_TREE](14_BINARY_TREE/) | Traversal, depth, subtree, and tree burning |
| [14_GRAPH](14_GRAPH/) | Graph and grid traversal |
| [15_EXTRA_PRACTICE](15_EXTRA_PRACTICE/) | Mixed practice and platform problem combinations |
| [16_DYNAMIC_PROGRAMMING](16_DYNAMIC_PROGRAMMING/) | Memoization and bottom-up dynamic programming |
| [17_BACKTRACKING](17_BACKTRACKING/) | Combinations, permutations, generation, and constraint search |
| [18_HEAP_PRIORITY_QUEUE](18_HEAP_PRIORITY_QUEUE/) | Priority queues, heaps, scheduling, and top-K problems |
| [19_GREEDY](19_GREEDY/) | Greedy choices, intervals, and minimum-cost decisions |
| [20_BIT_MANIPULATION](20_BIT_MANIPULATION/) | Binary representations, masks, parity, and bitwise tricks |
| [21_DATABASE](21_DATABASE/) | SQL joins, grouping, and relational queries |
| [22_GEOMETRY](22_GEOMETRY/) | Coordinates, rectangles, intersections, and geometry |
| [23_INTERVALS](23_INTERVALS/) | Overlap, coverage, ranges, and interval sweeps |
| [24_DESIGN](24_DESIGN/) | Custom data structures and operation guarantees |
| [25_ADVANCED_MATH](25_ADVANCED_MATH/) | Number theory, modular arithmetic, and mathematical games |
| Platform folders | Individually named LeetCode solutions and READMEs |

---

## The 50 Interview Questions

The complete question set is collected in [INTERVIEW_50_GUIDE.md](INTERVIEW_50_GUIDE.md), with each question stored in the matching topic:

| Topic | Questions |
|---|---|
| [Arrays](08_ARRAY/) | Two Sum, missing number, duplicates, majority, rotation, Kadane, and more |
| [Strings](11_STRINGS/) | Palindrome, anagrams, frequency, longest unique substring, reversal |
| [Linked Lists](10_LINKED_LIST/) | Intersection, cycle, middle, kth from end, merge, reverse |
| [Stack and Queue](13_STACK_QUEUE/) | Valid parentheses, stack via queues, next greater, minimum stack |
| [Binary Trees](14_BINARY_TREE/) | Subtree, burn time, traversals, maximum depth |
| [Graphs](14_GRAPH/) | Islands, BFS, DFS |
| [Dynamic Programming](16_DYNAMIC_PROGRAMMING/) | Word break, LCS, climbing stairs |
| [Math and Recursion](04_MATHS/) / [05_RECURSION](05_RECURSION/) | Prime, reverse integer, Fibonacci, factorial |
| [Sorting](07_SORTING/) | Insertion sort |
| [Binary Search](09_BINARY_SEARCH/) | Binary search implementation |
| [Matrix](12_MATRIX/) | Matrix transpose |

Every interview folder contains:

- problem definition
- brute, better, and optimal approaches where logically applicable
- concise TC/SC summary
- runnable C++ source
- interview guidance

---

## Learning Roadmap

```text
C++ Foundations
  |
  +--> STL and Complexity
  |
  +--> Arrays and Hashing
  |
  +--> Sorting and Binary Search
  |
  +--> Recursion and Linked Lists
  |
  +--> Strings, Stack, and Queue
  |
  +--> Trees and Graphs
  |
  +--> Dynamic Programming
  |
  +--> Interview 50 and Mixed Practice
```

For a detailed progression and completion checklist, see [ROADMAP.md](ROADMAP.md).

---

## Compile and Run

Use C++17 or newer:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic path/to/solution.cpp -o solution
./solution
```

PowerShell:

```powershell
g++ -std=c++17 -Wall -Wextra -pedantic path\to\solution.cpp -o solution.exe
.\solution.exe
```

Example:

```bash
g++ -std=c++17 -Wall -Wextra 08_ARRAY/01_two_sum/solution.cpp -o solution
./solution
```

---

## File Naming

Problem files use readable, descriptive names:

```text
01_topic_name.cpp
02_topic_name.cpp
02_topic_name_alternative.cpp
```

Platform folders use the original problem number or title for easy lookup. Interview folders use:

```text
50_number_descriptive_name/README.md
50_number_descriptive_name/solution.cpp
```

---

## Repository Quality

- generated executables are not committed
- source files use C++17-compatible syntax
- category folders use consistent snake-case names
- topic READMEs explain progression and navigation
- interview solutions include complexity information
- old GitHub and LeetHub history is preserved

See [CONTRIBUTING.md](CONTRIBUTING.md) before adding or reorganizing solutions.

---

## Author

**Ankit Chauhan**

- GitHub: [whoankitchauhan](https://github.com/whoankitchauhan)
- LinkedIn: [whoankitchauhan](https://www.linkedin.com/in/whoankitchauhan/)
- Email: [whoankitchauhan@gmail.com](mailto:whoankitchauhan@gmail.com)

## License

This repository is intended for personal learning, interview preparation, and educational use.
