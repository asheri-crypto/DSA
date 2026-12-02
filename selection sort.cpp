// Standard input/output stream support is provided by this header.
#include <iostream>
// Dynamic array support is provided by this header.
#include <vector>
// Swap support is provided by this header.
#include <utility>

// Import names from the standard library namespace.
using namespace std;

// Sort a vector in ascending order using selection sort.
void selectionSort(vector<int>& values, int n)
{
    // Repeat once for every position except the final automatically sorted position.
    for (int i = 0; i < n - 1; ++i)
    {
        // Initially assume the current position contains the smallest value.
        int smallestIndex = i;

        // Search the unsorted section for a smaller value.
        for (int j = i + 1; j < n; ++j)
        {
            // Update the smallest index when a smaller value is found.
            if (values[j] < values[smallestIndex])
            {
                // Remember the index of the smaller value.
                smallestIndex = j;
            }
        }

        // Exchange the smallest unsorted value with the value at position i.
        swap(values[i], values[smallestIndex]);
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

        // Add a separator before every element except the last.
        if (i + 1 < static_cast<int>(values.size()))
        {
            // Print one space.
            cout << ' ';
        }
    }

    // Finish the output line.
    cout << '\n';
}

// Start the selection-sort demonstration.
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

    // Sort the vector using selection sort.
    selectionSort(values, n);

    // Label the sorted output.
    cout << "Sorted array: ";

    // Print the sorted values.
    printValues(values);

    // Return success.
    return 0;
}
