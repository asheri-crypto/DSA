// Standard input/output stream support is provided by this header.
#include <iostream>
// Dynamic array support is provided by this header.
#include <vector>

// Import names from the standard library namespace.
using namespace std;

// Merge two sorted ranges into one sorted range.
void mergeRange(vector<int>& values, int start, int mid, int end)
{
    // Store the number of elements in the left sorted range.
    int leftSize = mid - start + 1;

    // Store the number of elements in the right sorted range.
    int rightSize = end - mid;

    // Create temporary storage for the left half.
    vector<int> leftValues(leftSize);

    // Create temporary storage for the right half.
    vector<int> rightValues(rightSize);

    // Copy each element of the left half into temporary storage.
    for (int i = 0; i < leftSize; ++i)
    {
        // Copy the element from the original range.
        leftValues[i] = values[start + i];
    }

    // Copy each element of the right half into temporary storage.
    for (int j = 0; j < rightSize; ++j)
    {
        // Copy the element from the original range.
        rightValues[j] = values[mid + 1 + j];
    }

    // Track the next position in the left temporary array.
    int leftIndex = 0;

    // Track the next position in the right temporary array.
    int rightIndex = 0;

    // Track the next position to fill in the original range.
    int outputIndex = start;

    // Continue while both temporary arrays still have elements.
    while (leftIndex < leftSize && rightIndex < rightSize)
    {
        // Choose the smaller element and preserve stability for equal values.
        if (leftValues[leftIndex] <= rightValues[rightIndex])
        {
            // Copy the left element into the original range.
            values[outputIndex] = leftValues[leftIndex];

            // Advance the left and output positions.
            ++leftIndex;
            ++outputIndex;
        }
        else
        {
            // Copy the right element into the original range.
            values[outputIndex] = rightValues[rightIndex];

            // Advance the right and output positions.
            ++rightIndex;
            ++outputIndex;
        }
    }

    // Copy any left elements that remain after the right side is exhausted.
    while (leftIndex < leftSize)
    {
        // Copy the remaining left element.
        values[outputIndex] = leftValues[leftIndex];

        // Advance both relevant positions.
        ++leftIndex;
        ++outputIndex;
    }

    // Copy any right elements that remain after the left side is exhausted.
    while (rightIndex < rightSize)
    {
        // Copy the remaining right element.
        values[outputIndex] = rightValues[rightIndex];

        // Advance both relevant positions.
        ++rightIndex;
        ++outputIndex;
    }
}

// Recursively divide and merge a range in ascending order.
void mergeSort(vector<int>& values, int start, int end)
{
    // A range with zero or one element is already sorted.
    if (start >= end)
    {
        // Stop recursion for this base case.
        return;
    }

    // Find the middle without overflowing for very large index values.
    int mid = start + (end - start) / 2;

    // Recursively sort the left half.
    mergeSort(values, start, mid);

    // Recursively sort the right half.
    mergeSort(values, mid + 1, end);

    // Merge the two sorted halves back together.
    mergeRange(values, start, mid, end);
}

// Display a vector on one line.
void printValues(const vector<int>& values)
{
    // Visit every element by index.
    for (int i = 0; i < static_cast<int>(values.size()); ++i)
    {
        // Print the current element.
        cout << values[i];

        // Print a separator unless this is the final element.
        if (i + 1 < static_cast<int>(values.size()))
        {
            // Write a space between values.
            cout << ' ';
        }
    }

    // Finish the output line.
    cout << '\n';
}

// Start the merge-sort demonstration.
int main()
{
    // Store the number of elements to sort.
    int n = 0;

    // Ask for the array size.
    cout << "Enter the number of elements: ";

    // Read the array size.
    cin >> n;

    // Reject negative array sizes before allocating memory.
    if (n < 0)
    {
        // Explain the invalid input.
        cout << "The number of elements cannot be negative.\n";

        // Return a failure status.
        return 1;
    }

    // Allocate the requested vector.
    vector<int> values(n);

    // Ask for the array elements.
    cout << "Enter " << n << " elements: ";

    // Read every element.
    for (int i = 0; i < n; ++i)
    {
        // Store the entered integer.
        cin >> values[i];
    }

    // Sort the complete range when the vector is not empty.
    if (!values.empty())
    {
        // Divide and merge indices from zero through n - 1.
        mergeSort(values, 0, n - 1);
    }

    // Label the sorted result.
    cout << "Sorted array: ";

    // Print the sorted values.
    printValues(values);

    // Return success.
    return 0;
}
