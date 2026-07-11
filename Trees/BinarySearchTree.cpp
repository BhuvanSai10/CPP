#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node *left, *right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};

class BST {
private:
    Node* root;

    Node* insert(Node* node, int val) {
        if (node == nullptr)
            return new Node(val);

        if (val < node->data)
            node->left = insert(node->left, val);
        else if (val > node->data)
            node->right = insert(node->right, val);

        return node;
    }

    bool search(Node* node, int key) {
        if (node == nullptr)
            return false;

        if (node->data == key)
            return true;

        if (key < node->data)
            return search(node->left, key);

        return search(node->right, key);
    }

    void inorder(Node* node) {
        if (node == nullptr)
            return;

        inorder(node->left);
        cout << node->data << " ";
        inorder(node->right);
    }

    void preorder(Node* node) {
        if (node == nullptr)
            return;

        cout << node->data << " ";
        preorder(node->left);
        preorder(node->right);
    }

    void postorder(Node* node) {
        if (node == nullptr)
            return;

        postorder(node->left);
        postorder(node->right);
        cout << node->data << " ";
    }

    Node* findMin(Node* node) {
        while (node && node->left != nullptr)
            node = node->left;

        return node;
    }

    Node* findMax(Node* node) {
        while (node && node->right != nullptr)
            node = node->right;

        return node;
    }

    // Delete Node
    Node* deleteNode(Node* node, int key) {

        if (node == nullptr)
            return nullptr;

        if (key < node->data)
            node->left = deleteNode(node->left, key);

        else if (key > node->data)
            node->right = deleteNode(node->right, key);

        else {

            // Case 1: No Child
            if (node->left == nullptr && node->right == nullptr) {
                delete node;
                return nullptr;
            }

            // Case 2: One Child
            if (node->left == nullptr) {
                Node* temp = node->right;
                delete node;
                return temp;
            }

            if (node->right == nullptr) {
                Node* temp = node->left;
                delete node;
                return temp;
            }

            // Case 3: Two Children
            Node* temp = findMin(node->right);

            node->data = temp->data;

            node->right = deleteNode(node->right, temp->data);
        }

        return node;
    }

public:
    BST() {
        root = nullptr;
    }

    void insert(int val) {
        root = insert(root, val);
    }

    bool search(int key) {
        return search(root, key);
    }

    void deleteValue(int key) {
        root = deleteNode(root, key);
    }

    void inorder() {
        inorder(root);
        cout << endl;
    }

    void preorder() {
        preorder(root);
        cout << endl;
    }

    void postorder() {
        postorder(root);
        cout << endl;
    }

    void minimum() {
        Node* temp = findMin(root);

        if (temp)
            cout << "Minimum: " << temp->data << endl;
        else
            cout << "Tree is Empty\n";
    }

    void maximum() {
        Node* temp = findMax(root);

        if (temp)
            cout << "Maximum: " << temp->data << endl;
        else
            cout << "Tree is Empty\n";
    }
};

int main() {

    BST tree;

    tree.insert(50);
    tree.insert(30);
    tree.insert(70);
    tree.insert(20);
    tree.insert(40);
    tree.insert(60);
    tree.insert(80);

    cout << "Inorder Traversal: ";
    tree.inorder();

    cout << "Preorder Traversal: ";
    tree.preorder();

    cout << "Postorder Traversal: ";
    tree.postorder();

    cout << "\nSearching 60: ";
    if (tree.search(60))
        cout << "Found\n";
    else
        cout << "Not Found\n";

    cout << "Searching 100: ";
    if (tree.search(100))
        cout << "Found\n";
    else
        cout << "Not Found\n";

    tree.minimum();
    tree.maximum();

    cout << "\nDeleting 70...\n";
    tree.deleteValue(70);

    cout << "Inorder after deletion: ";
    tree.inorder();

    return 0;
}