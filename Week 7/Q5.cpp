#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
};
Node* deleteByValue(Node* head, int value) {
    if (head == NULL) {
        cout << "List is empty." << endl;
        return head;
    }
    if (head->data == value) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return head;
    }
    Node* curr = head;
    while (curr->next != NULL && curr->next->data != value) {
        curr = curr->next;
    }

    if (curr->next != NULL) {
        Node* temp = curr->next;
        curr->next = temp->next;
        delete temp;
    } else {
        cout << "Element not found in the list." << endl;
    }

    return head;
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
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;
    for (int i = n - 1; i >= 0; i--) { 
        Node* newNode = new Node();
        newNode->data = arr[i];
        newNode->next = head;
        head = newNode;
    }

    cout << "Original list: ";
    display(head);

    int value;
    cout << "Enter value to delete: ";
    cin >> value;

    head = deleteByValue(head, value);

    cout << "Updated list: ";
    display(head);

    return 0;
}
