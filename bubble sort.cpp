// Standard input/output stream support is provided by this header.
#include <iostream>
// Dynamic array support is provided by this header.
#include <vector>
// Swap support is provided by this header.
#include <utility>

// Import names from the standard library namespace.
using namespace std;

// Sort a vector in ascending order using bubble sort.
void bubbleSort(vector<int>& values, int n)
{
    // After pass i, the i rightmost positions contain sorted values.
    for (int i = 0; i < n - 1; ++i)
    {
        // Track whether this pass changed the order of elements.
        bool swapped = false;

        // Compare each adjacent pair in the unsorted section.
        for (int j = 0; j < n - i - 1; ++j)
        {
            // Exchange adjacent values when they are in reverse ascending order.
            if (values[j] > values[j + 1])
            {
                // Swap the larger left value with the smaller right value.
                swap(values[j], values[j + 1]);

                // Remember that an exchange occurred.
                swapped = true;
            }
        }

        // Stop early when no exchange occurred during a complete pass.
        if (!swapped)
        {
            // The remaining array is already sorted.
            break;
        }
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

// Start the bubble-sort demonstration.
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

    // Sort the vector using bubble sort.
    bubbleSort(values, n);

    // Label the sorted output.
    cout << "Sorted array: ";

    // Print the sorted values.
    printValues(values);

    // Return success.
    return 0;
}
