// Standard input/output stream support is provided by this header.
#include <iostream>
// Dynamic array support is provided by this header.
#include <vector>
// Swap support is provided by this header.
#include <utility>

// Import names from the standard library namespace.
using namespace std;

// Partition a range and return the final pivot position.
int partitionRange(vector<int>& values, int low, int high)
{
    // Use the final element as the pivot.
    int pivot = values[high];

    // Track the position immediately after the smaller-element region.
    int smallerRegionEnd = low - 1;

    // Visit every element except the pivot at the end.
    for (int j = low; j < high; ++j)
    {
        // Place values no greater than the pivot in the smaller region.
        if (values[j] <= pivot)
        {
            // Expand the smaller-element region.
            ++smallerRegionEnd;

            // Swap the current value into the smaller region.
            swap(values[smallerRegionEnd], values[j]);
        }
    }

    // Move the pivot immediately after the smaller-element region.
    swap(values[smallerRegionEnd + 1], values[high]);

    // Return the pivot's final index.
    return smallerRegionEnd + 1;
}

// Recursively partition and sort a range.
void quickSort(vector<int>& values, int low, int high)
{
    // Continue only when the range contains at least two elements.
    if (low < high)
    {
        // Partition the range around a pivot.
        int pivotIndex = partitionRange(values, low, high);

        // Recursively sort values before the pivot.
        quickSort(values, low, pivotIndex - 1);

        // Recursively sort values after the pivot.
        quickSort(values, pivotIndex + 1, high);
    }
}

// Display a vector on one line.
void printValues(const vector<int>& values)
{
    // Visit every element by index.
    for (int i = 0; i < static_cast<int>(values.size()); ++i)
    {
        // Print the current element.
        cout << values[i];

        // Add a separator before all elements except the final element.
        if (i + 1 < static_cast<int>(values.size()))
        {
            // Print one space.
            cout << ' ';
        }
    }

    // Finish the output line.
    cout << '\n';
}

// Start the quick-sort demonstration.
int main()
{
    // Store the number of entered elements.
    int n = 0;

    // Ask the user for the array size.
    cout << "Enter the number of elements: ";

    // Read the array size.
    cin >> n;

    // Reject negative array sizes.
    if (n < 0)
    {
        // Explain why the size is invalid.
        cout << "The number of elements cannot be negative.\n";

        // Return a failure status.
        return 1;
    }

    // Allocate the vector with n integer positions.
    vector<int> values(n);

    // Prompt for the array values.
    cout << "Enter " << n << " elements: ";

    // Read all array values.
    for (int i = 0; i < n; ++i)
    {
        // Store one entered value.
        cin >> values[i];
    }

    // Sort a non-empty range using quick sort.
    if (!values.empty())
    {
        // Sort indices from zero through n - 1.
        quickSort(values, 0, n - 1);
    }

    // Label the sorted output.
    cout << "Sorted array: ";

    // Print the sorted values.
    printValues(values);

    // Return success.
    return 0;
}
