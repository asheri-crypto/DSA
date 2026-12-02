# Insertion Sort

## Overview
Insertion sort builds a sorted left section one element at a time. It takes the next unsorted element and inserts it at the correct position while shifting larger elements one position to the right.

## Source File
[`insertion sort.cpp`](./insertion%20sort.cpp)

## Core Logic
1. Start with the first element as a sorted section.
2. Take the next element as the key.
3. Compare the key with elements in the sorted section from right to left.
4. Shift every element larger than the key one position to the right.
5. Stop shifting when the key is greater than or equal to the encountered element.
6. Insert the key into the empty position.
7. Repeat for every remaining element.

## Example
For `[8, 5, 2, 9, 5]`:

| Key | Result |
|---|---|
| `5` | `[5, 8, 2, 9, 5]` |
| `2` | `[2, 5, 8, 9, 5]` |
| `9` | `[2, 5, 8, 9, 5]` |
| `5` | `[2, 5, 5, 8, 9]` |

## Why It Works
After processing index `i`, the section from index `0` through `i` contains the same elements in sorted order. The next key is inserted only after all larger values in the sorted section have moved right. This maintains a sorted prefix after every iteration.

## Complexity
Assume `n` is the number of elements.

| Case | Time | Comparisons and Shifts |
|---|---:|---|
| Best (already sorted) | $O(n)$ | About `n - 1` comparisons, no shifts |
| Average | $O(n^2)$ | About $n^2/4$ comparisons and shifts |
| Worst (reverse sorted) | $O(n^2)$ | About $n(n-1)/2$ comparisons and shifts |

- **Auxiliary space:** $O(1)$.
- **Stability:** Yes; equal values keep their original relative order because shifting stops on `>` rather than `>=`.
- **Adaptive:** Yes; sorted and nearly sorted arrays require fewer operations.
- **In-place:** Yes.
- **Online:** Yes; it can sort values as they arrive.

## Advantages
- Excellent for small arrays.
- Very efficient for nearly sorted arrays.
- Stable and in-place.
- Simple to implement and explain.
- Good for arrays that are updated slowly or received incrementally.

## Disadvantages
- Many shifts are required for large reverse-ordered arrays.
- Quadratic time for large random or reverse-ordered arrays.
- Slower than merge sort or quick sort for general large datasets.

## When to Use It
Use insertion sort for small arrays, nearly sorted arrays, online sorting, and situations where stable in-place sorting is important.

## Pseudocode
```text
for i from 1 to n - 1:
    key = value[i]
    j = i - 1
    while j >= 0 and value[j] > key:
        value[j + 1] = value[j]
        j = j - 1
    value[j + 1] = key
```

## Run
```bash
g++ "insertion sort.cpp" -std=c++17 -Wall -Wextra -pedantic -o insertion_sort
./insertion_sort
```
