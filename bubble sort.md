# Bubble Sort

## Overview
Bubble sort repeatedly compares adjacent elements and swaps a larger left value with a smaller right value. Larger values gradually move toward the end of the array, like bubbles rising to the surface.

## Source File
[`bubble sort.cpp`](./bubble%20sort.cpp)

## Core Logic
1. Compare adjacent elements from left to right.
2. If the left element is larger, swap the pair.
3. Continue through the unsorted section.
4. After the pass, the largest unsorted element is in its final position at the end.
5. Reduce the section examined by one on the next pass.
6. Track whether a swap occurred.
7. Stop immediately if a complete pass makes no swaps, because the array is already sorted.

## Example
For `[5, 1, 4, 2]`:

| Pass | Result |
|---|---|
| 1 | `[1, 4, 2, 5]` |
| 2 | `[1, 2, 4, 5]` |
| 3 | `[1, 2, 4, 5]` |

The third pass confirms that no further exchanges are necessary.

## Why It Works
Every swap resolves one adjacent inversion. After each full pass, at least the largest remaining unsorted value is placed at the final position of the unsorted section. Repeating this process eventually makes every element settle at its correct index.

## Complexity
Assume `n` is the number of elements.

| Case | Time | Comparisons | Swaps |
|---|---:|---:|---:|
| Best (already sorted) | $O(n)$ | `n - 1` | `0` |
| Average | $O(n^2)$ | $n(n-1)/2$ | $O(n^2)$ |
| Worst (reverse sorted) | $O(n^2)$ | $n(n-1)/2$ | $n(n-1)/2$ |

- **Auxiliary space:** $O(1)$.
- **Stability:** Yes; equal values are not swapped when strict `>` comparison is used.
- **Adaptive:** Yes in the optimized implementation because no swaps means an early exit.
- **In-place:** Yes.

## Advantages
- Simple and educational.
- Stable.
- In-place.
- Detects an already sorted array in linear time.
- Requires only a few variables beyond the array.

## Disadvantages
- Many comparisons and swaps make it slow for large arrays.
- Much less efficient than insertion sort in practice for most small datasets.
- Not suitable for performance-critical sorting.

## When to Use It
Use bubble sort for demonstrations, small instructional examples, or validation of sorting concepts. For actual applications, use `std::sort`, merge sort, quick sort, or insertion sort for very small ranges.

## Pseudocode
```text
for i from 0 to n - 2:
    swapped = false
    for j from 0 to n - i - 2:
        if value[j] > value[j + 1]:
            swap(value[j], value[j + 1])
            swapped = true
    if swapped == false:
        break
```

## Run
```bash
g++ "bubble sort.cpp" -std=c++17 -Wall -Wextra -pedantic -o bubble_sort
./bubble_sort
```
