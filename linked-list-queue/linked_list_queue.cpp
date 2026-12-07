#include <iostream>
#include <stdexcept>
using namespace std;

// Define a node
struct Node {
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = nullptr;
    }
};

// Define the queue
class LinkedListQueue {

private:
    Node* front;
    Node* rear;
    int count;

public:
    // Constructor
    LinkedListQueue() {
        front = nullptr;
        rear = nullptr;
        count = 0;
    }

    // Prevent unsafe shallow copying
    LinkedListQueue(const LinkedListQueue&) = delete;
    LinkedListQueue& operator=(const LinkedListQueue&) = delete;

    // Add an element to the rear
    void enqueue(int value) {
        Node* newNode = new Node(value);

        if (isEmpty()) {
            front = newNode;
            rear = newNode;
        } else {
            rear->next = newNode;
            rear = newNode;
        }

        count++;
    }

    // Remove an element from the front
    int dequeue() {
        if (isEmpty()) {
            throw underflow_error("Queue is empty");
        }

        Node* temp = front;
        int value = temp->data;

        front = front->next;

        if (front == nullptr) {
            rear = nullptr;
        }

        delete temp;
        count--;

        return value;
    }

    // View the front element
    int peek() const {
        if (isEmpty()) {
            throw underflow_error("Queue is empty");
        }

        return front->data;
    }

    // Check whether the queue is empty
    bool isEmpty() const {
        return front == nullptr;
    }

    // Return the number of elements
    int size() const {
        return count;
    }

    // Display all elements
    void display() const {
        const Node* current = front;

        cout << "Queue: ";

        while (current != nullptr) {
            cout << current->data << " ";
            current = current->next;
        }

        cout << endl;
    }

    // Destructor
    ~LinkedListQueue() {
        while (!isEmpty()) {
            dequeue();
        }
    }
};

int main() {

    LinkedListQueue queue;

    queue.enqueue(10);
    queue.enqueue(20);
    queue.enqueue(30);

    queue.display();

    cout << "Front: " << queue.peek() << endl;
    cout << "Size: " << queue.size() << endl;

    cout << "Removed: " << queue.dequeue() << endl;

    queue.display();

    queue.enqueue(40);

    queue.display();

    cout << "New front: " << queue.peek() << endl;

    cout << "Is empty: " << boolalpha
         << queue.isEmpty() << endl;

    return 0;
}