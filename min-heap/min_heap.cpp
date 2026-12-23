#include <iostream>
#include <vector>
#include <stdexcept>
#include <utility>
using namespace std;

class MinHeap {

private:
    vector<int> heap;

    // Calculate parent index
    int parent(int i) const {
        return (i - 1) / 2;
    }

    // Calculate left child index
    int leftChild(int i) const {
        return 2 * i + 1;
    }

    // Calculate right child index
    int rightChild(int i) const {
        return 2 * i + 2;
    }

    // Restore heap property after insertion
    void heapifyUp(int i) {

        while (i > 0 &&
               heap[parent(i)] > heap[i]) {

            swap(heap[i], heap[parent(i)]);

            i = parent(i);
        }
    }

    // Restore heap property after removal
    void heapifyDown(int i) {

        int n = size();

        while (true) {

            int smallest = i;
            int left = leftChild(i);
            int right = rightChild(i);

            if (left < n &&
                heap[left] < heap[smallest]) {

                smallest = left;
            }

            if (right < n &&
                heap[right] < heap[smallest]) {

                smallest = right;
            }

            if (smallest == i) {
                break;
            }

            swap(heap[i], heap[smallest]);

            i = smallest;
        }
    }

public:

    // Insert an element
    void insert(int value) {

        heap.push_back(value);

        heapifyUp(size() - 1);
    }

    // Return the minimum element
    int peek() const {

        if (isEmpty()) {
            throw underflow_error("Heap is empty");
        }

        return heap[0];
    }

    // Remove and return the minimum
    int extractMin() {

        if (isEmpty()) {
            throw underflow_error("Heap is empty");
        }

        int minimum = heap[0];

        heap[0] = heap.back();

        heap.pop_back();

        if (!isEmpty()) {
            heapifyDown(0);
        }

        return minimum;
    }

    // Check whether empty
    bool isEmpty() const {
        return heap.empty();
    }

    // Return the number of elements
    int size() const {
        return static_cast<int>(heap.size());
    }

    // Display heap elements
    void display() const {

        cout << "Heap: ";

        for (int value : heap) {
            cout << value << " ";
        }

        cout << endl;
    }
};

int main() {

    MinHeap heap;

    heap.insert(30);
    heap.insert(20);
    heap.insert(15);
    heap.insert(5);
    heap.insert(10);
    heap.insert(25);

    heap.display();

    cout << "Minimum: "
         << heap.peek() << endl;

    cout << "Size: "
         << heap.size() << endl;

    cout << "Removed minimum: "
         << heap.extractMin() << endl;

    heap.display();

    cout << "New minimum: "
         << heap.peek() << endl;

    cout << "Is empty: "
         << boolalpha << heap.isEmpty()
         << endl;

    return 0;
}