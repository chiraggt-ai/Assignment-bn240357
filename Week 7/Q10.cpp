#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
};
void printReverse(Node* head) {
    if (head == NULL) return; 
    printReverse(head->next);
    cout << head->data << " -> "; 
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

    cout << "List in reverse: ";
    printReverse(head);
    cout << "NULL" << endl;

    return 0;
}
