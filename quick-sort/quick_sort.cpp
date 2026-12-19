#include <iostream>
using namespace std;

// Partition the array around a pivot
int partition(int arr[], int low, int high) {

    // Choose the last element as the pivot
    int pivot = arr[high];

    int i = low - 1;

    // Move smaller elements to the left
    for (int j = low; j < high; j++) {

        if (arr[j] < pivot) {

            i++;

            // Swap elements
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    // Place the pivot in its correct position
    int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;

    return i + 1;
}

// Quick Sort algorithm
void quickSort(int arr[], int low, int high) {

    // Base case and recursive condition
    if (low < high) {

        int pivotIndex = partition(arr, low, high);

        // Sort the left portion
        quickSort(arr, low, pivotIndex - 1);

        // Sort the right portion
        quickSort(arr, pivotIndex + 1, high);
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

    int arr[] = {10, 80, 30, 90, 40, 50, 70};

    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Original array: ";
    display(arr, size);

    quickSort(arr, 0, size - 1);

    cout << "Sorted array: ";
    display(arr, size);

    return 0;
}