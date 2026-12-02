# Selection Sort

## Overview
Selection sort arranges a collection in ascending order by repeatedly finding the smallest value in the unsorted section and placing it at the beginning of that section.

## Source File
[`selection sort.cpp`](./selection%20sort.cpp)

## Core Logic
1. Divide the array mentally into a sorted section at the left and an unsorted section at the right.
2. Assume the first position of the unsorted section contains the smallest value.
3. Scan every remaining position in the unsorted section.
4. Whenever a smaller value is found, remember its index.
5. Swap the smallest value with the first element of the unsorted section.
6. Move the boundary one position to the right.
7. Repeat until the unsorted section contains at most one element.

## Example
For `[29, 10, 14, 37, 13]`:

| Pass | Result |
|---|---|
| 1 | `[10, 29, 14, 37, 13]` |
| 2 | `[10, 13, 14, 37, 29]` |
| 3 | `[10, 13, 14, 37, 29]` |
| 4 | `[10, 13, 14, 29, 37]` |

The smallest value is selected in each pass, even if the array has already become sorted in the middle of the process.

## Why It Works
Before pass `i`, the first `i` positions have already received the correct final values. The inner loop identifies the minimum of the remaining `n - i` elements and swaps it into position `i`. Therefore, after every pass, one additional final position is guaranteed, and the final position is reached when all elements are covered.

## Complexity
Assume `n` is the number of elements.

| Case | Time | Comparisons | Swaps |
|---|---:|---:|---:|
| Best | $O(n^2)$ | $n(n-1)/2$ | $0$ or $O(n)$ |
| Average | $O(n^2)$ | $n(n-1)/2$ | $O(n)$ |
| Worst | $O(n^2)$ | $n(n-1)/2$ | $O(n)$ |

- **Auxiliary space:** $O(1)$; sorting is performed in place.
- **Stability:** It is **not stable** in its usual implementation because it may move an equal value across another equal value.
- **Adaptive:** No; it does not use existing sorted order to reduce comparison count.
- **In-place:** Yes.
- **Swaps:** It performs at most `n - 1` swaps, so it can be useful when write operations are expensive.

## Advantages
- Simple to understand and implement.
- Requires very little additional memory.
- Performs a small number of swaps compared with bubble and insertion sort.
- Easy to use for in-place sorting.

## Disadvantages
- Quadratic comparison time makes it unsuitable for large datasets.
- It is not adaptive.
- It is not stable.
- It is usually slower than insertion sort for nearly sorted arrays despite being simple.

## When to Use It
Use selection sort for learning, for small arrays, or when replacing elements is more expensive than comparing them. For general-purpose C++ sorting, prefer `std::sort`.

## Pseudocode
```text
for i from 0 to n - 2:
    smallest = i
    for j from i + 1 to n - 1:
        if value[j] < value[smallest]:
            smallest = j
    swap value[i] and value[smallest]
```

## Run
```bash
g++ "selection sort.cpp" -std=c++17 -Wall -Wextra -pedantic -o selection_sort
./selection_sort
```
