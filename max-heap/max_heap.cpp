#include <iostream>
#include <vector>
#include <stdexcept>
#include <utility>
using namespace std;

class MaxHeap {

private:
    vector<int> heap;

    int parent(int i) const {
        return (i - 1) / 2;
    }

    int leftChild(int i) const {
        return 2 * i + 1;
    }

    int rightChild(int i) const {
        return 2 * i + 2;
    }

    // Move an element upward
    void heapifyUp(int i) {
        while (i > 0 && heap[i] > heap[parent(i)]) {
            swap(heap[i], heap[parent(i)]);
            i = parent(i);
        }
    }

    // Move an element downward
    void heapifyDown(int i) {
        int n = heap.size();

        while (true) {
            int largest = i;
            int left = leftChild(i);
            int right = rightChild(i);

            if (left < n && heap[left] > heap[largest]) {
                largest = left;
            }

            if (right < n && heap[right] > heap[largest]) {
                largest = right;
            }

            if (largest == i) {
                break;
            }

            swap(heap[i], heap[largest]);
            i = largest;
        }
    }

public:

    // Insert an element
    void insert(int value) {
        heap.push_back(value);
        heapifyUp(heap.size() - 1);
    }

    // Return the largest element
    int peek() const {
        if (isEmpty()) {
            throw underflow_error("Heap is empty");
        }

        return heap[0];
    }

    // Remove the largest element
    int extractMax() {
        if (isEmpty()) {
            throw underflow_error("Heap is empty");
        }

        int maxValue = heap[0];

        heap[0] = heap.back();
        heap.pop_back();

        if (!isEmpty()) {
            heapifyDown(0);
        }

        return maxValue;
    }

    bool isEmpty() const {
        return heap.empty();
    }

    int size() const {
        return heap.size();
    }

    void display() const {
        cout << "Max Heap: ";

        for (int value : heap) {
            cout << value << " ";
        }

        cout << endl;
    }
};

int main() {

    MaxHeap heap;

    heap.insert(10);
    heap.insert(20);
    heap.insert(15);
    heap.insert(30);
    heap.insert(40);
    heap.insert(50);

    heap.display();

    cout << "Maximum: " << heap.peek() << endl;
    cout << "Size: " << heap.size() << endl;

    cout << "Removed: " << heap.extractMax() << endl;

    heap.display();

    cout << "New maximum: " << heap.peek() << endl;

    cout << "Is empty: " << boolalpha
         << heap.isEmpty() << endl;

    return 0;
}