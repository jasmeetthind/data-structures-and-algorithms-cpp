#include <iostream>
using namespace std;

// Define a tree node
struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

class BinarySearchTree {

private:
    Node* root;

    // Recursively insert a node
    Node* insert(Node* node, int value) {

        if (node == nullptr) {
            return new Node(value);
        }

        if (value < node->data) {
            node->left = insert(node->left, value);
        } else if (value > node->data) {
            node->right = insert(node->right, value);
        }

        return node;
    }

    // Recursively search for a value
    bool search(const Node* node, int value) const {

        if (node == nullptr) {
            return false;
        }

        if (value == node->data) {
            return true;
        }

        if (value < node->data) {
            return search(node->left, value);
        }

        return search(node->right, value);
    }

    // Find the smallest node in a subtree
    Node* findMin(Node* node) {

        while (node->left != nullptr) {
            node = node->left;
        }

        return node;
    }

    // Remove a node
    Node* remove(Node* node, int value) {

        if (node == nullptr) {
            return nullptr;
        }

        if (value < node->data) {
            node->left = remove(node->left, value);

        } else if (value > node->data) {
            node->right = remove(node->right, value);

        } else {

            // Zero children or only a right child
            if (node->left == nullptr) {
                Node* temp = node->right;
                delete node;
                return temp;
            }

            // Only a left child
            if (node->right == nullptr) {
                Node* temp = node->left;
                delete node;
                return temp;
            }

            // Two children
            Node* temp = findMin(node->right);

            node->data = temp->data;

            node->right = remove(node->right,
                                 temp->data);
        }

        return node;
    }

    // Inorder: Left, Root, Right
    void inorder(const Node* node) const {

        if (node == nullptr) {
            return;
        }

        inorder(node->left);
        cout << node->data << " ";
        inorder(node->right);
    }

    // Preorder: Root, Left, Right
    void preorder(const Node* node) const {

        if (node == nullptr) {
            return;
        }

        cout << node->data << " ";
        preorder(node->left);
        preorder(node->right);
    }

    // Postorder: Left, Right, Root
    void postorder(const Node* node) const {

        if (node == nullptr) {
            return;
        }

        postorder(node->left);
        postorder(node->right);
        cout << node->data << " ";
    }

    // Release all allocated nodes
    void destroy(Node* node) {

        if (node == nullptr) {
            return;
        }

        destroy(node->left);
        destroy(node->right);

        delete node;
    }

public:
    // Constructor
    BinarySearchTree() {
        root = nullptr;
    }

    // Prevent unsafe shallow copying
    BinarySearchTree(const BinarySearchTree&) = delete;

    BinarySearchTree& operator=(
        const BinarySearchTree&) = delete;

    void insert(int value) {
        root = insert(root, value);
    }

    bool search(int value) const {
        return search(root, value);
    }

    void remove(int value) {
        root = remove(root, value);
    }

    bool isEmpty() const {
        return root == nullptr;
    }

    void displayInorder() const {
        cout << "Inorder: ";
        inorder(root);
        cout << endl;
    }

    void displayPreorder() const {
        cout << "Preorder: ";
        preorder(root);
        cout << endl;
    }

    void displayPostorder() const {
        cout << "Postorder: ";
        postorder(root);
        cout << endl;
    }

    // Destructor
    ~BinarySearchTree() {
        destroy(root);
    }
};

int main() {

    BinarySearchTree tree;

    tree.insert(50);
    tree.insert(30);
    tree.insert(70);
    tree.insert(20);
    tree.insert(40);
    tree.insert(60);
    tree.insert(80);

    tree.displayInorder();
    tree.displayPreorder();
    tree.displayPostorder();

    cout << boolalpha;

    cout << "Found 40: "
         << tree.search(40) << endl;

    cout << "Found 90: "
         << tree.search(90) << endl;

    tree.remove(20);
    tree.remove(30);
    tree.remove(50);

    tree.displayInorder();

    cout << "Is empty: "
         << tree.isEmpty() << endl;

    return 0;
}