#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
};
int countNodes(Node* head) {
    int count = 0;
    Node* temp = head;
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    return count;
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

    cout << "Linked list: ";
    display(head);

    int totalNodes = countNodes(head);
    cout << "Number of nodes in the list: " << totalNodes << endl;

    return 0;
}
