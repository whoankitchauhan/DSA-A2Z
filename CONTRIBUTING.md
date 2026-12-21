# Contributing and Repository Standards

This repository is designed for readable, reproducible learning. Additions should fit the existing topic structure and remain easy to compile.

## Folder Structure

Place solutions in the matching topic folder:

```text
08_ARRAY/
09_BINARY_SEARCH/
10_LINKED_LIST/
11_STRINGS/
12_MATRIX/
13_STACK_QUEUE/
14_BINARY_TREE/
14_GRAPH/
16_DYNAMIC_PROGRAMMING/
15_EXTRA_PRACTICE/
```

Use descriptive names and preserve numeric prefixes when they represent a learning sequence.

## C++ Standards

- compile with C++17 or newer
- include `<bits/stdc++.h>` only for practice and competitive-programming style files
- prefer `long long` for potentially overflowing calculations
- use descriptive function and variable names
- include a small `main()` example when the file demonstrates a standalone problem
- do not commit generated binaries

## Problem Documentation

Each substantial interview or standalone solution should explain:

1. what the problem asks
2. constraints and edge cases
3. the core idea
4. time complexity
5. space complexity

## Approach Quality

Present brute, better, and optimal approaches only when each approach teaches something distinct. Do not add a "better" section when it duplicates the brute or optimal method.

## Commit Style

Use one focused commit per meaningful change:

```text
feat: add longest common subsequence example
docs: improve binary search navigation
refactor: rename linked list files consistently
chore: remove generated build artifacts
```
