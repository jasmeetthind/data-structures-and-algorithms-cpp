#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;

// Define a node
struct Node {
    int key;
    string value;
    Node* next;

    Node(int k, const string& v) {
        key = k;
        value = v;
        next = nullptr;
    }
};

class HashTable {

private:
    static const int CAPACITY = 10;

    Node* table[CAPACITY];
    int count;

    // Hash function
    int hashFunction(int key) const {
        return ((key % CAPACITY) + CAPACITY) % CAPACITY;
    }

public:
    // Constructor
    HashTable() {
        count = 0;

        for (int i = 0; i < CAPACITY; i++) {
            table[i] = nullptr;
        }
    }

    // Prevent unsafe shallow copying
    HashTable(const HashTable&) = delete;
    HashTable& operator=(const HashTable&) = delete;

    // Insert or update a key-value pair
    void insert(int key, const string& value) {

        int index = hashFunction(key);

        Node* current = table[index];

        // Update the value if the key already exists
        while (current != nullptr) {

            if (current->key == key) {
                current->value = value;
                return;
            }

            current = current->next;
        }

        // Create and insert a new node
        Node* newNode = new Node(key, value);

        newNode->next = table[index];
        table[index] = newNode;

        count++;
    }

    // Search for a value by key
    string search(int key) const {

        int index = hashFunction(key);

        const Node* current = table[index];

        while (current != nullptr) {

            if (current->key == key) {
                return current->value;
            }

            current = current->next;
        }

        throw out_of_range("Key not found");
    }

    // Remove a key-value pair
    bool remove(int key) {

        int index = hashFunction(key);

        Node* current = table[index];
        Node* previous = nullptr;

        while (current != nullptr) {

            if (current->key == key) {

                if (previous == nullptr) {
                    table[index] = current->next;
                } else {
                    previous->next = current->next;
                }

                delete current;
                count--;

                return true;
            }

            previous = current;
            current = current->next;
        }

        return false;
    }

    // Return the number of entries
    int size() const {
        return count;
    }

    // Check whether the table is empty
    bool isEmpty() const {
        return count == 0;
    }

    // Calculate the load factor
    double loadFactor() const {
        return static_cast<double>(count) / CAPACITY;
    }

    // Display all buckets
    void display() const {

        for (int i = 0; i < CAPACITY; i++) {

            cout << "Bucket " << i << ": ";

            const Node* current = table[i];

            while (current != nullptr) {

                cout << "(" << current->key
                     << ", " << current->value
                     << ") -> ";

                current = current->next;
            }

            cout << "nullptr" << endl;
        }
    }

    // Destructor
    ~HashTable() {

        for (int i = 0; i < CAPACITY; i++) {

            while (table[i] != nullptr) {

                Node* temp = table[i];

                table[i] = table[i]->next;

                delete temp;
            }
        }
    }
};

int main() {

    HashTable ht;

    ht.insert(12, "Alice");
    ht.insert(22, "David");
    ht.insert(35, "Sarah");
    ht.insert(47, "John");

    ht.display();

    cout << "Search key 22: "
         << ht.search(22) << endl;

    ht.insert(22, "Daniel");

    cout << "Updated key 22: "
         << ht.search(22) << endl;

    ht.remove(12);

    cout << "Size: " << ht.size() << endl;

    cout << "Load factor: "
         << ht.loadFactor() << endl;

    ht.display();

    return 0;
}