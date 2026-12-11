#include <iostream>
#include <stdexcept>
using namespace std;

class DynamicArray {

private:
    int* arr;
    int capacity;
    int count;

    // Increase the array capacity
    void resize() {
        int newCapacity = capacity * 2;

        int* newArr = new int[newCapacity];

        // Copy existing elements
        for (int i = 0; i < count; i++) {
            newArr[i] = arr[i];
        }

        // Release the original array
        delete[] arr;

        // Update the array and capacity
        arr = newArr;
        capacity = newCapacity;
    }

public:
    // Constructor
    DynamicArray() {
        capacity = 4;
        count = 0;
        arr = new int[capacity];
    }

    // Prevent unsafe shallow copying
    DynamicArray(const DynamicArray&) = delete;
    DynamicArray& operator=(const DynamicArray&) = delete;

    // Add an element at the end
    void pushBack(int value) {
        if (count == capacity) {
            resize();
        }

        arr[count] = value;
        count++;
    }

    // Remove the last element
    int popBack() {
        if (isEmpty()) {
            throw underflow_error("Array is empty");
        }

        count--;

        return arr[count];
    }

    // Access an element by index
    int get(int index) const {
        if (index < 0 || index >= count) {
            throw out_of_range("Invalid index");
        }

        return arr[index];
    }

    // Update an element
    void set(int index, int value) {
        if (index < 0 || index >= count) {
            throw out_of_range("Invalid index");
        }

        arr[index] = value;
    }

    // Search for an element
    int search(int value) const {
        for (int i = 0; i < count; i++) {
            if (arr[i] == value) {
                return i;
            }
        }

        return -1;
    }

    // Return the number of elements
    int size() const {
        return count;
    }

    // Return the allocated capacity
    int getCapacity() const {
        return capacity;
    }

    // Check whether empty
    bool isEmpty() const {
        return count == 0;
    }

    // Display all elements
    void display() const {
        cout << "Array: ";

        for (int i = 0; i < count; i++) {
            cout << arr[i] << " ";
        }

        cout << endl;
    }

    // Destructor
    ~DynamicArray() {
        delete[] arr;
    }
};

int main() {

    DynamicArray array;

    array.pushBack(10);
    array.pushBack(20);
    array.pushBack(30);
    array.pushBack(40);

    array.display();

    cout << "Size: " << array.size() << endl;
    cout << "Capacity: "
         << array.getCapacity() << endl;

    // This insertion triggers resizing
    array.pushBack(50);

    array.display();

    cout << "New size: "
         << array.size() << endl;

    cout << "New capacity: "
         << array.getCapacity() << endl;

    cout << "Element at index 2: "
         << array.get(2) << endl;

    array.set(2, 35);

    array.display();

    cout << "Index of 40: "
         << array.search(40) << endl;

    cout << "Removed: "
         << array.popBack() << endl;

    array.display();

    return 0;
}
