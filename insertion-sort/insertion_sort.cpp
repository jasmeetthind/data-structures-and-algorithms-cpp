#include <iostream>
using namespace std;

// Insertion Sort algorithm
void insertionSort(int arr[], int size) {

    for (int i = 1; i < size; i++) {

        // Save the current element
        int key = arr[i];

        // Start at the previous element
        int j = i - 1;

        // Shift larger elements to the right
        while (j >= 0 && arr[j] > key) {

            arr[j + 1] = arr[j];

            j--;
        }

        // Insert the key into its correct position
        arr[j + 1] = key;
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

    int arr[] = {12, 11, 13, 5, 6};

    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Original array: ";
    display(arr, size);

    insertionSort(arr, size);

    cout << "Sorted array: ";
    display(arr, size);

    return 0;
}