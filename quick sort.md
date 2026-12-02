# Quick Sort

## Overview
Quick sort is a divide-and-conquer sorting algorithm. It selects a pivot, partitions all values around that pivot, and recursively sorts the values on both sides.

## Source File
[`quick sort.cpp`](./quick%20sort.cpp)

## Partitioning Logic
The implementation uses the final element of the current range as the pivot.

1. Store the pivot value.
2. Maintain a region that contains values less than or equal to the pivot.
3. Scan each element before the pivot.
4. Move values that are no greater than the pivot into the smaller region.
5. Move the pivot after that region.
6. Return the pivot index.

## Recursive Sorting Logic
1. If the range has fewer than two elements, return.
2. Partition the range and obtain the pivot index.
3. Recursively sort everything before the pivot.
4. Recursively sort everything after the pivot.
5. Stop when every partition contains zero or one element.

## Example
Consider `[10, 80, 30, 90, 40]` with `40` as the pivot:

```text
Smaller-or-equal values: [10, 30, 40]
Larger values: [80, 90]
Final pivot position: [10, 30, 40, 80, 90]
```

The left and right sides are already small enough to sort directly in this example. Larger arrays proceed recursively.

## Why It Works
A partition places the pivot in the exact position it would occupy in the final sorted array. Every value left of the pivot is no greater than the pivot, and every value right of the pivot is greater than or equal to it. Sorting both independent sides therefore sorts the complete range.

## Complexity
Assume `n` is the number of elements.

| Case | Time | Partitioning | Extra Stack Space |
|---|---:|---:|---:|
| Best | $O(n \log n)$ | Balanced partitions | $O(\log n)$ |
| Average | $O(n \log n)$ | Usually balanced | $O(\log n)$ |
| Worst | $O(n^2)$ | One side is always empty | $O(n)$ |

- **Auxiliary space:** $O(\log n)$ expected stack space; worst-case $O(n)$.
- **Stability:** It is **not stable** in a common in-place implementation.
- **Adaptive:** It can benefit from balanced partitions but is not normally classified as strongly adaptive.
- **In-place:** Yes, when implemented with a partition that swaps within the array.

## Worst-Case Causes
Using the last element as pivot is worst-case for:
- An already sorted ascending array.
- An already sorted descending array.
- Arrays that repeatedly create a highly unbalanced partition.

Production quick sort implementations improve this by using randomized pivots or the median of several positions. A robust implementation may also switch to insertion sort for very small partitions.

## Advantages
- Usually very fast for large arrays.
- In-place with only small stack memory.
- Excellent cache behavior and commonly optimized in C++ standard libraries.
- No merge temporary array is needed.

## Disadvantages
- Worst-case quadratic time.
- Recursion uses stack space.
- Stability is not guaranteed.
- Sorted input can be poor if a fixed pivot is used carelessly.

## Pseudocode
```text
quickSort(values, low, high):
    if low < high:
        pivotIndex = partition(values, low, high)
        quickSort(values, low, pivotIndex - 1)
        quickSort(values, pivotIndex + 1, high)

partition(values, low, high):
    pivot = values[high]
    boundary = low - 1
    for j from low to high - 1:
        if values[j] <= pivot:
            boundary = boundary + 1
            swap(values[boundary], values[j])
    swap(values[boundary + 1], values[high])
    return boundary + 1
```

## Run
```bash
g++ "quick sort.cpp" -std=c++17 -Wall -Wextra -pedantic -o quick_sort
./quick_sort
```
