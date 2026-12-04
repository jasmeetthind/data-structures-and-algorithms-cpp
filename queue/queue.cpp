#include <iostream>
#include <stdexcept>
using namespace std;

class Queue {

private:
    static const int CAPACITY = 100;

    int arr[CAPACITY];
    int front;
    int rear;
    int count;

public:

    // Constructor
    Queue() {
        front = 0;
        rear = -1;
        count = 0;
    }

    // Add an element to the rear
    void enqueue(int value) {
        if (isFull()) {
            throw overflow_error("Queue is full");
        }

        rear = (rear + 1) % CAPACITY;
        arr[rear] = value;
        count++;
    }

    // Remove an element from the front
    int dequeue() {
        if (isEmpty()) {
            throw underflow_error("Queue is empty");
        }

        int value = arr[front];

        front = (front + 1) % CAPACITY;
        count--;

        return value;
    }

    // View the front element
    int peek() const {
        if (isEmpty()) {
            throw underflow_error("Queue is empty");
        }

        return arr[front];
    }

    // Check whether the queue is empty
    bool isEmpty() const {
        return count == 0;
    }

    // Check whether the queue is full
    bool isFull() const {
        return count == CAPACITY;
    }

    // Return the number of elements
    int size() const {
        return count;
    }

    // Display all queue elements
    void display() const {
        cout << "Queue: ";

        for (int i = 0; i < count; i++) {
            cout << arr[(front + i) % CAPACITY] << " ";
        }

        cout << endl;
    }
};

int main() {

    Queue queue;

    queue.enqueue(10);
    queue.enqueue(20);
    queue.enqueue(30);

    queue.display();

    cout << "Front: " << queue.peek() << endl;
    cout << "Size: " << queue.size() << endl;

    cout << "Removed: " << queue.dequeue() << endl;

    queue.display();

    cout << "New front: " << queue.peek() << endl;

    queue.enqueue(40);

    queue.display();

    cout << "Is empty: " << boolalpha
         << queue.isEmpty() << endl;

    return 0;
}