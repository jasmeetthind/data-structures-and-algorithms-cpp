#include <iostream>
using namespace std;

// Bubble Sort algorithm
void bubbleSort(int arr[], int size) {

    for (int i = 0; i < size - 1; i++) {

        bool swapped = false;

        for (int j = 0; j < size - i - 1; j++) {

            // Compare adjacent elements
            if (arr[j] > arr[j + 1]) {

                // Swap the elements
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;

                swapped = true;
            }
        }

        // Stop if the array is already sorted
        if (!swapped) {
            break;
        }
    }
}

// Display the array
void display(const int arr[], int size) {

    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;
}

int main() {

    int arr[] = {5, 3, 8, 1, 2};

    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Original array: ";
    display(arr, size);

    bubbleSort(arr, size);

    cout << "Sorted array: ";
    display(arr, size);

    return 0;
}