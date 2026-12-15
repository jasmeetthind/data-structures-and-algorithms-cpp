#include <iostream>
using namespace std;

// Selection Sort algorithm
void selectionSort(int arr[], int size) {

    for (int i = 0; i < size - 1; i++) {

        // Assume the current element is the minimum
        int minIndex = i;

        // Find the smallest remaining element
        for (int j = i + 1; j < size; j++) {

            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }

        // Swap the minimum with the current element
        if (minIndex != i) {

            int temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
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

    int arr[] = {64, 25, 12, 22, 11};

    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Original array: ";
    display(arr, size);

    selectionSort(arr, size);

    cout << "Sorted array: ";
    display(arr, size);

    return 0;
}