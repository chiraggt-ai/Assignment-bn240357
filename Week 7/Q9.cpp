#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
};
Node* insertAfterValue(Node* head, int X, int Y) {
    Node* curr = head;
    while (curr != NULL && curr->data != X) {
        curr = curr->next;
    }

    if (curr == NULL) {
        cout << "Value " << X << " not found in the list." << endl;
        return head;
    }
    Node* newNode = new Node();
    newNode->data = Y;
    newNode->next = curr->next;
    curr->next = newNode;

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

    int X, Y;
    cout << "Enter value X to insert after: ";
    cin >> X;
    cout << "Enter value Y to insert: ";
    cin >> Y;

    head = insertAfterValue(head, X, Y);

    cout << "Updated list: ";
    display(head);

    return 0;
}
