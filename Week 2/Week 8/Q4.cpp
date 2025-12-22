#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

Node* insertIterative(Node* root, int key) {
    Node* newNode = new Node(key);
    if (root == nullptr) return newNode;

    Node* curr = root;
    Node* parent = nullptr;

    while (curr != nullptr) {
        parent = curr;
        if (key < curr->data)
            curr = curr->left;
        else if (key > curr->data)
            curr = curr->right;
        else
            return root;
    }

    if (key < parent->data)
        parent->left = newNode;
    else
        parent->right = newNode;

    return root;
}

void inorder(Node* root) {
    if (root) {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

int main() {
    Node* root = nullptr;
    int values[] = {30, 10, 50};

    for (int v : values)
        root = insertIterative(root, v);

    cout << "Inorder traversal: ";
    inorder(root);
    return 0;
}
