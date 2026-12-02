// Standard input/output stream support is provided by this header.
#include <iostream>
// Dynamic array support is provided by this header.
#include <vector>

// Import the standard library namespace for concise standard names.
using namespace std;

// Sort a vector from index 0 through n - 1 in ascending order.
void insertionSort(vector<int>& values, int n)
{
    // Start at index 1 because index 0 is already a sorted one-element section.
    for (int i = 1; i < n; ++i)
    {
        // Save the value that will be inserted into the sorted section.
        int key = values[i];

        // Start comparing with the element immediately before the key.
        int j = i - 1;

        // Shift each element larger than the key one position to the right.
        while (j >= 0 && values[j] > key)
        {
            // Move the current larger value into the next position.
            values[j + 1] = values[j];

            // Move one position farther toward the beginning of the vector.
            --j;
        }

        // Place the saved key after the final shifted element.
        values[j + 1] = key;
    }
}

// Display a vector on one line for readable program output.
void printValues(const vector<int>& values)
{
    // Separate the output values with spaces.
    for (int i = 0; i < static_cast<int>(values.size()); ++i)
    {
        // Print the value at the current index.
        cout << values[i];

        // Avoid printing an extra trailing space after the last value.
        if (i + 1 < static_cast<int>(values.size()))
        {
            // Print a separator before the next value.
            cout << ' ';
        }
    }

    // End the displayed line.
    cout << '\n';
}

// Start the insertion-sort demonstration.
int main()
{
    // Store the number of values entered by the user.
    int n = 0;

    // Ask the user for the size of the array.
    cout << "Enter the number of elements: ";

    // Read the number of elements from standard input.
    cin >> n;

    // Stop safely when the requested size is invalid.
    if (n < 0)
    {
        // Explain the validation rule to the user.
        cout << "The number of elements cannot be negative.\n";

        // Return a failure status from the program.
        return 1;
    }

    // Create a vector with exactly n integer slots.
    vector<int> values(n);

    // Prompt the user before reading the array values.
    cout << "Enter " << n << " elements: ";

    // Read every array value in index order.
    for (int i = 0; i < n; ++i)
    {
        // Store one entered integer in the vector.
        cin >> values[i];
    }

    // Run insertion sort on the entered values.
    insertionSort(values, n);

    // Label the sorted output.
    cout << "Sorted array: ";

    // Print all values after sorting.
    printValues(values);

    // Return success to the operating system.
    return 0;
}
