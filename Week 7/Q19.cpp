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
void dequeue() {
    if (isEmpty()) {
        cout << "Queue Underflow! No elements to dequeue." << endl;
        return;
    }

    int value = queue[front];
    cout << value << " dequeued." << endl;

    if (front == rear) { 
        front = rear = -1;
    } else {
        front = (front + 1) % SIZE;
    }

    displayQueue();
}

int main() {
    queue[0] = 10; queue[1] = 20; queue[2] = 30;
    front = 0; rear = 2;

    int n;
    cout << "How many elements to dequeue? ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        dequeue();
    }

    return 0;
}
