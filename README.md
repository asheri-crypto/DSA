# Sorting Algorithms in C++

This folder contains implementation guides and runnable C++ demonstrations for four fundamental sorting algorithms.

## Algorithms

| Algorithm | Source | Detailed Guide | Average Time | Extra Space |
|---|---|---|---:|---:|
| Selection Sort | [`selection sort.cpp`](./selection%20sort.cpp) | [`selection sort.md`](./selection%20sort.md) | $O(n^2)$ | $O(1)$ |
| Insertion Sort | [`insertion sort.cpp`](./insertion%20sort.cpp) | [`insertion sort.md`](./insertion%20sort.md) | $O(n^2)$ | $O(1)$ |
| Bubble Sort | [`bubble sort.cpp`](./bubble%20sort.cpp) | [`bubble sort.md`](./bubble%20sort.md) | $O(n^2)$ | $O(1)$ |
| Quick Sort | [`quick sort.cpp`](./quick%20sort.cpp) | [`quick sort.md`](./quick%20sort.md) | $O(n \log n)$ | $O(\log n)$ average |

Merge sort is also included as an additional divide-and-conquer example:

- [`merge sort.cpp`](./merge%20sort.cpp)
- [`merge sort.md`](./merge%20sort.md)

## Program Behavior
Each C++ program:

1. Asks for the number of elements.
2. Reads all integer values.
3. Sorts the values in ascending order.
4. Prints the sorted array.

The source code is heavily commented so every major line and algorithm step is understandable.

## Build a Program
Use C++17 and enable common warnings:

```bash
g++ "selection sort.cpp" -std=c++17 -Wall -Wextra -pedantic -o selection_sort
g++ "insertion sort.cpp" -std=c++17 -Wall -Wextra -pedantic -o insertion_sort
g++ "bubble sort.cpp" -std=c++17 -Wall -Wextra -pedantic -o bubble_sort
g++ "quick sort.cpp" -std=c++17 -Wall -Wextra -pedantic -o quick_sort
g++ "merge sort.cpp" -std=c++17 -Wall -Wextra -pedantic -o merge_sort
```

## Run an Example

```bash
./selection_sort
```

Example input:

```text
Enter the number of elements: 5
Enter 5 elements: 29 10 14 37 13
```

Example output:

```text
Sorted array: 10 13 14 29 37
```

## Complexity Comparison

| Property | Selection | Insertion | Bubble | Quick | Merge |
|---|---|---|---|---|---|
| Best time | $O(n^2)$ | $O(n)$ | $O(n)$ | $O(n \log n)$ | $O(n \log n)$ |
| Average time | $O(n^2)$ | $O(n^2)$ | $O(n^2)$ | $O(n \log n)$ | $O(n \log n)$ |
| Worst time | $O(n^2)$ | $O(n^2)$ | $O(n^2)$ | $O(n^2)$ | $O(n \log n)$ |
| Stable | No | Yes | Yes | Usually no | Yes |
| In-place | Yes | Yes | Yes | Yes | No |
| Best for | Few writes | Small or nearly sorted data | Learning | General fast sorting | Guaranteed performance |

## Important Terms

- **Stable:** Equal values retain their original relative order.
- **In-place:** The sorting algorithm uses only constant or a very small amount of extra data storage.
- **Adaptive:** Performance improves when the input is already partly or mostly sorted.
- **Divide-and-conquer:** A problem is split into smaller parts, solved separately, and combined.
- **Worst-case:** The slowest guaranteed scenario for an algorithm.

## Practical Advice
For real C++ applications, use `std::sort`, but study these implementations to understand how sorting decisions work. The learning algorithms make the time and space trade-offs visible.
