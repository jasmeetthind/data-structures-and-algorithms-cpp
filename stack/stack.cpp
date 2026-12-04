#include <iostream>
#include <stdexcept>
using namespace std;

class Stack {

private:
    static const int CAPACITY = 100;
    int arr[CAPACITY];
    int top;

public:
    // Constructor
    Stack() {
        top = -1; // initially no elements in the stack
    }

    // Add an element
    void push(int value) {
        if (isFull()) {
            throw overflow_error("Stack is full");
        }

        top++;
        arr[top] = value;
    }

    // Remove the top element
    int pop() {
        if (isEmpty()) {
            throw underflow_error("Stack is empty");
        }

        return arr[top--];
    }

    // Return the top element
    int peek() const {
        if (isEmpty()) {
            throw underflow_error("Stack is empty");
        }

        return arr[top];
    }

    // Check if the stack is empty
    bool isEmpty() const {
        return top == -1;
    }

    // Check if the stack is full
    bool isFull() const {
        return top == CAPACITY - 1;
    }

    // Return the number of elements
    int size() const {
        return top + 1;
    }

    // Display all elements
    void display() const {
        cout << "Stack: ";

        for (int i = top; i >= 0; i--) {
            cout << arr[i] << " ";
        }

        cout << endl;
    }
};

int main() {

    Stack stack;

    stack.push(10);
    stack.push(20);
    stack.push(30);

    stack.display();

    cout << "Top: " << stack.peek() << endl;
    cout << "Size: " << stack.size() << endl;
    cout << "Removed: " << stack.pop() << endl;

    stack.display();

    cout << "New top: " << stack.peek() << endl;
    cout << "Is empty: " << boolalpha
         << stack.isEmpty() << endl;

    return 0;
}