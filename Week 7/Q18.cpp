#include <iostream>
using namespace std;

#define SIZE 5
int queue[SIZE];
int front = -1, rear = -1;
bool isEmpty() {
    return front == -1;
}
bool isFull() {
    return (rear + 1) % SIZE == front;
}
void displayQueue() {
    if (isEmpty()) {
        cout << "Circular Queue is empty." << endl;
        return;
    }
    cout << "Circular Queue elements: ";
    int i = front;
    while (true) {
        cout << queue[i] << " ";
        if (i == rear) break;
        i = (i + 1) % SIZE;
    }
    cout << endl;
}
void enqueue(int value) {
    if (isFull()) {
        cout << "Queue Overflow! Cannot insert element." << endl;
        return;
    }
    if (isEmpty()) front = 0;
    rear = (rear + 1) % SIZE;
    queue[rear] = value;
    cout << value << " enqueued." << endl;

    displayQueue();
}

int main() {
    int n, value;
    cout << "How many elements to enqueue? ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Enter element " << i + 1 << ": ";
        cin >> value;
        enqueue(value);
    }

    return 0;
}
