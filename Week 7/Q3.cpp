#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};
void insertAtEnd(Node*& head, int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

void display(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int main() {
    Node* head = NULL;
    int arr[] = {10, 20, 30};
    int n = 3;

    for (int i = 0; i < n; i++) {
        insertAtEnd(head, arr[i]);
    }

    cout << "Original list: ";
    display(head);

    int value;
    cout << "Enter value to insert at end: ";
    cin >> value;

    insertAtEnd(head, value);

    cout << "Updated list: ";
    display(head);

    return 0;
}
