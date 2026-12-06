#include <iostream>
#include <stdexcept>
using namespace std;

// Define a node
struct Node {
    int data;
    Node* next;
    Node* prev;

    Node(int value) {
        data = value;
        next = nullptr;
        prev = nullptr;
    }
};

// Define the doubly linked list
class DoublyLinkedList {

private:
    Node* head;
    Node* tail;
    int count;

public:
    // Constructor
    DoublyLinkedList() {
        head = nullptr;
        tail = nullptr;
        count = 0;
    }

    // Prevent unsafe shallow copying
    DoublyLinkedList(const DoublyLinkedList&) = delete;
    DoublyLinkedList& operator=(const DoublyLinkedList&) = delete;

    // Insert at the beginning
    void insertFront(int value) {
        Node* newNode = new Node(value);

        if (isEmpty()) {
            head = newNode;
            tail = newNode;
        } else {
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
        }

        count++;
    }

    // Insert at the end
    void insertBack(int value) {
        Node* newNode = new Node(value);

        if (isEmpty()) {
            head = newNode;
            tail = newNode;
        } else {
            newNode->prev = tail;
            tail->next = newNode;
            tail = newNode;
        }

        count++;
    }

    // Remove the first node
    int removeFront() {
        if (isEmpty()) {
            throw underflow_error("List is empty");
        }

        Node* temp = head;
        int value = temp->data;

        head = head->next;

        if (head == nullptr) {
            tail = nullptr;
        } else {
            head->prev = nullptr;
        }

        delete temp;
        count--;

        return value;
    }

    // Remove the last node
    int removeBack() {
        if (isEmpty()) {
            throw underflow_error("List is empty");
        }

        Node* temp = tail;
        int value = temp->data;

        tail = tail->prev;

        if (tail == nullptr) {
            head = nullptr;
        } else {
            tail->next = nullptr;
        }

        delete temp;
        count--;

        return value;
    }

    // Search for an element
    bool search(int value) const {
        const Node* current = head;

        while (current != nullptr) {
            if (current->data == value) {
                return true;
            }

            current = current->next;
        }

        return false;
    }

    // Check if the list is empty
    bool isEmpty() const {
        return head == nullptr;
    }

    // Return the number of nodes
    int size() const {
        return count;
    }

    // Display from head to tail
    void displayForward() const {
        const Node* current = head;

        cout << "Forward: ";

        while (current != nullptr) {
            cout << current->data << " ";
            current = current->next;
        }

        cout << endl;
    }

    // Display from tail to head
    void displayBackward() const {
        const Node* current = tail;

        cout << "Backward: ";

        while (current != nullptr) {
            cout << current->data << " ";
            current = current->prev;
        }

        cout << endl;
    }

    // Destructor
    ~DoublyLinkedList() {
        while (!isEmpty()) {
            removeFront();
        }
    }
};

int main() {

    DoublyLinkedList list;

    list.insertBack(10);
    list.insertBack(20);
    list.insertBack(30);

    list.displayForward();
    list.displayBackward();

    list.insertFront(5);
    list.displayForward();

    cout << "Size: " << list.size() << endl;

    cout << "Removed front: "
         << list.removeFront() << endl;

    cout << "Removed back: "
         << list.removeBack() << endl;

    list.displayForward();
    list.displayBackward();

    cout << "Found 20: " << boolalpha
         << list.search(20) << endl;

    cout << "Is empty: "
         << list.isEmpty() << endl;

    return 0;
}