#include <iostream>
#include <vector>
using namespace std;

// Merge two sorted portions of the array
void merge(int arr[], int left, int mid, int right) {

    vector<int> temp;

    int i = left;
    int j = mid + 1;

    // Compare elements from both halves
    while (i <= mid && j <= right) {

        if (arr[i] <= arr[j]) {
            temp.push_back(arr[i]);
            i++;
        } else {
            temp.push_back(arr[j]);
            j++;
        }
    }

    // Copy remaining elements from the left half
    while (i <= mid) {
        temp.push_back(arr[i]);
        i++;
    }

    // Copy remaining elements from the right half
    while (j <= right) {
        temp.push_back(arr[j]);
        j++;
    }

    // Copy sorted elements back to the original array
    for (int k = 0; k < static_cast<int>(temp.size()); k++) {
        arr[left + k] = temp[k];
    }
}

// Merge Sort algorithm
void mergeSort(int arr[], int left, int right) {

    // Base case
    if (left >= right) {
        return;
    }

    int mid = left + (right - left) / 2;

    // Sort the left half
    mergeSort(arr, left, mid);

    // Sort the right half
    mergeSort(arr, mid + 1, right);

    // Merge the sorted halves
    merge(arr, left, mid, right);
}

// Display the array
void display(const int arr[], int size) {

    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;
}

int main() {

    int arr[] = {38, 27, 43, 3, 9, 82, 10, 5};

    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Original array: ";
    display(arr, size);

    mergeSort(arr, 0, size - 1);

    cout << "Sorted array: ";
    display(arr, size);

    return 0;
}