#include<iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

Node* insert(Node* root, int key) {
    if (!root) return new Node(key);
    if (key < root->data)
        root->left = insert(root->left, key);
    else if (key > root->data)
        root->right = insert(root->right, key);
    return root;
}


Node* searchBSTRecursive(Node* root, int key) {
    if (!root || root->data == key)
        return root;
    if (key < root->data)
        return searchBSTRecursive(root->left, key);
    return searchBSTRecursive(root->right, key);
}

void inorder(Node* root) {
    if (!root) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    Node* root = nullptr;
    int n, val;

    cout << "How many nodes do you want to insert? ";
    cin >> n;

    cout << "Enter " << n << " values:\n";
    for (int i = 0; i < n; ++i) {
        cin >> val;
        root = insert(root, val);
    }

    cout << "BST inorder traversal: ";
    inorder(root);
    cout << endl;

    int key;
    cout << "Enter a key to search: ";
    cin >> key;

    Node* found = searchBSTRecursive(root, key);
    if (found)
        cout << "Key " << key << " found in BST." << endl;
    else
        cout << "Key " << key << " not found in BST." << endl;

    return 0;
}
