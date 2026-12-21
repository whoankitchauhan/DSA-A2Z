# 21. Longest Substring Without Repeating Characters

> **Topic:** String / Sliding Window

## Problem

Find the longest substring containing no repeated character.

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
| Brute force | O(n²) | O(1) |
| Better | O(n log n) | O(n) |
| Optimal | O(n) | O(n) |

## Interview Tips

Brute force: every substring. Better: set-based window reset. Optimal: sliding window with last position.

- Clarify duplicate values, empty input, and overflow constraints.
- Explain invariants before writing code.
- Walk through one small example after the implementation.

## Run

```bash
g++ -std=c++17 solution.cpp -o solution
./solution
```
