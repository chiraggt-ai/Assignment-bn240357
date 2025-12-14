#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
};
void searchElement(Node* head, int x) {
    int position = 1;
    Node* temp = head;

    while (temp != NULL) {
        if (temp->data == x) {
            cout << "Element found at position " << position << endl;
            return;
        }
        temp = temp->next;
        position++;
    }

    cout << "Element not present in the list" << endl;
}

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;

    Node* head = NULL;
    Node* tail = NULL;

    for (int i = 0; i < n; i++) {
        Node* newNode = new Node();
        newNode->data = arr[i];
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
            tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    int x;
    cout << "Enter element to search: ";
    cin >> x;

    searchElement(head, x);

    return 0;
}
