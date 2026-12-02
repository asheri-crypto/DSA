# Merge Sort

## Overview
Merge sort is a divide-and-conquer algorithm that recursively divides an array into smaller ranges, sorts those ranges, and then merges them into larger sorted ranges.

## Source File
[`merge sort.cpp`](./merge%20sort.cpp)

## Core Logic
1. If a range contains zero or one element, it is already sorted.
2. Find the middle index.
3. Recursively sort the left range.
4. Recursively sort the right range.
5. Copy both ranges into temporary arrays.
6. Compare the first unprocessed elements of both arrays.
7. Copy the smaller element back into the original array.
8. Continue until both sides are exhausted.
9. Copy any remaining elements.

## Example
Sorting `[38, 27, 43, 3]`:

```text
Split:  [38, 27] | [43, 3]
Sort left:  [27, 38]
Sort right: [3, 43]
Merge: [3, 27, 38, 43]
```

## Why It Works
The base case is sorted. If both halves are sorted, the merge routine combines them in linear time. The result contains every element once and in sorted order. Recursive merging therefore establishes sorting for progressively larger ranges.

## Complexity
Assume `n` is the number of elements.

| Case | Time | Extra Space |
|---|---:|---:|
| Best | $O(n \log n)$ | $O(n)$ |
| Average | $O(n \log n)$ | $O(n)$ |
| Worst | $O(n \log n)$ | $O(n)$ |

- **Auxiliary space:** $O(n)$ for temporary arrays; recursion stack uses $O(\log n)$.
- **Stability:** Yes; equal elements are chosen from the left side first with `<=`.
- **Adaptive:** No significant improvement from a sorted input in the standard implementation.
- **In-place:** No in the standard implementation because temporary arrays are required.

## Advantages
- Guaranteed $O(n \log n)$ time.
- Stable.
- Predictable behavior regardless of input order.
- Works well for linked lists and external sorting.
- Recursive divide-and-conquer structure is easy to reason about.

## Disadvantages
- Requires additional temporary storage.
- Copying arrays may use more memory bandwidth than insertion or quick sort.
- Recursive calls add stack usage.
- Slower for very small arrays than simple sorting algorithms.

## Pseudocode
```text
mergeSort(values, start, end):
    if start >= end:
        return
    mid = start + (end - start) / 2
    mergeSort(values, start, mid)
    mergeSort(values, mid + 1, end)
    merge(values, start, mid, end)
```

## Run
```bash
g++ "merge sort.cpp" -std=c++17 -Wall -Wextra -pedantic -o merge_sort
./merge_sort
```
