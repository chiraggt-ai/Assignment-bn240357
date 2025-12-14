#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
};
Node* deleteAtPosition(Node* head, int position) {
    if (head == NULL) {
        cout << "List is empty." << endl;
        return head;
    }
    if (position == 1) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return head;
    }
    Node* curr = head;
    for (int i = 1; i < position - 1 && curr != NULL; i++) {
        curr = curr->next;
    }

    if (curr == NULL || curr->next == NULL) {
        cout << "Position is invalid." << endl;
        return head;
    }

    Node* temp = curr->next;
    curr->next = temp->next;
    delete temp;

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

    int pos;
    cout << "Enter position to delete: ";
    cin >> pos;

    head = deleteAtPosition(head, pos);

    cout << "Updated list: ";
    display(head);

    return 0;
}
