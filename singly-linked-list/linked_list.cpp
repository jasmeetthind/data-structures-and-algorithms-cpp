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

// Define the linked list
class LinkedList {

private:
    Node* head;

public:
    // Constructor
    LinkedList() {
        head = nullptr;
    }

    // Prevent unsafe shallow copying
    LinkedList(const LinkedList&) = delete;
    LinkedList& operator=(const LinkedList&) = delete;

    // Insert at the beginning
    void insertFront(int value) {
        Node* newNode = new Node(value);

        newNode->next = head;
        head = newNode;
    }

    // Insert at the end
    void insertBack(int value) {
        Node* newNode = new Node(value);

        if (isEmpty()) {
            head = newNode;
            return;
        }

        Node* current = head;

        while (current->next != nullptr) {
            current = current->next;
        }

        current->next = newNode;
    }

    // Remove the first node
    int removeFront() {
        if (isEmpty()) {
            throw underflow_error("List is empty");
        }

        Node* temp = head;
        int value = temp->data;

        head = head->next;

        delete temp;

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
        int count = 0;
        const Node* current = head;

        while (current != nullptr) {
            count++;
            current = current->next;
        }

        return count;
    }

    // Display all elements
    void display() const {
        const Node* current = head;

        cout << "List: ";

        while (current != nullptr) {
            cout << current->data << " -> ";
            current = current->next;
        }

        cout << "nullptr" << endl;
    }

    // Destructor
    ~LinkedList() {
        while (head != nullptr) {
            removeFront();
        }
    }
};

int main() {

    LinkedList list;

    list.insertBack(10);
    list.insertBack(20);
    list.insertBack(30);

    list.display();

    list.insertFront(5);

    list.display();

    cout << "Size: " << list.size() << endl;

    cout << "Found 20: " << boolalpha
         << list.search(20) << endl;

    cout << "Removed: " << list.removeFront()
         << endl;

    list.display();

    cout << "Is empty: " << list.isEmpty()
         << endl;

    return 0;
}