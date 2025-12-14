#include <iostream>
using namespace std;

#define SIZE 5
int queue[SIZE];
int front = -1, rear = -1;
void initializeQueue() {
    queue[0] = 10; queue[1] = 20; queue[2] = 30;
    front = 0; rear = 2;
}
bool isEmpty() {
    return front == -1;
}
void displayQueue() {
    if (isEmpty()) {
        cout << "Queue is empty." << endl;
        return;
    }
    cout << "Queue elements from front to rear: ";
    for (int i = front; i <= rear; i++) {
        cout << queue[i] << " ";
    }
    cout << endl;
}

int main() {
    initializeQueue();

    char choice;
    cout << "Do you want to display the queue? (y/n): ";
    cin >> choice;

    if (choice == 'y' || choice == 'Y') {
        displayQueue();
    }

    return 0;
}
