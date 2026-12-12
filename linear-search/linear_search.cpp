#include <iostream>
using namespace std;

// Linear search algorithm
int linearSearch(const int arr[], int size, int target) {

    for (int i = 0; i < size; i++) {

        if (arr[i] == target) {
            return i;
        }
    }

    return -1;
}

int main() {

    int arr[] = {12, 7, 25, 9, 18, 30};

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

    int result = linearSearch(arr, size, target);

    if (result != -1) {
        cout << "Element found at index: "
             << result << endl;
    } else {
        cout << "Element not found." << endl;
    }

    return 0;
}