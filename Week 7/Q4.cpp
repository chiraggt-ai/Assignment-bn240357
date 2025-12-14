#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
};
Node* insertAtBeginning(Node* head, int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = head;  
    return newNode;         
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
    int arr[] = {20, 30, 40};
    int n = 3;
    for (int i = 0; i < n; i++) {
        Node* newNode = new Node();
        newNode->data = arr[i];
        newNode->next = head;
        head = newNode;  
    }
    cout << "Original list: ";
    display(head);

    int value;
    cout << "Enter value to insert at beginning: ";
    cin >> value;

    head = insertAtBeginning(head, value);

    cout << "Updated list: ";
    display(head);

    return 0;
}
