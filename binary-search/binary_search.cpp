#include <iostream>
using namespace std;

// Binary Search algorithm
int binarySearch(const int arr[], int size, int target) {

    int left = 0;
    int right = size - 1;

    while (left <= right) {

        int mid = left + (right - left) / 2;

        // Target found
        if (arr[mid] == target) {
            return mid;
        }

        // Search the right half
        else if (arr[mid] < target) {
            left = mid + 1;
        }

        // Search the left half
        else {
            right = mid - 1;
        }
    }

    // Target not found
    return -1;
}

int main() {

    int arr[] = {10, 20, 30, 40, 50, 60, 70};

    int size = sizeof(arr) / sizeof(arr[0]);

    int target;

    cout << "Array: ";

    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    cout << "Enter a number to search for: ";

    if (!(cin >> target)) {
        cout << "Invalid input." << endl;
        return 1;
    }

    int result = binarySearch(arr, size, target);

    if (result != -1) {
        cout << "Element found at index: "
             << result << endl;
    } else {
        cout << "Element not found." << endl;
    }

    return 0;
}