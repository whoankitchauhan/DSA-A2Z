# 49. BFS and DFS

> **Topic:** Graph Traversal

## Problem

Traverse graph vertices using breadth-first and depth-first strategies.

## Approaches

### 1. Brute force

Start with the most direct correctness-first method.

```cpp
// See solution.cpp for the focused implementation.
```

### 2. Better

Use the relevant optimization or supporting data structure when it gives a meaningful improvement.

```cpp
// See solution.cpp for the focused implementation.
```

### 3. Optimal

Use the most efficient standard interview approach.

```cpp
// See solution.cpp for the focused implementation.
```

## Complexity Summary

| Approach | Time | Space |
|---|---:|---:|
| Brute force | O(n²) | O(n) |
| Better | O(n) | O(n) |
| Optimal | O(n) | O(n) |

## Interview Tips

Brute force: repeated reachability checks. Better: visited BFS/DFS. Optimal: linear traversal with adjacency lists.

- Clarify duplicate values, empty input, and overflow constraints.
- Explain invariants before writing code.
- Walk through one small example after the implementation.

## Run

```bash
g++ -std=c++17 solution.cpp -o solution
./solution
```
