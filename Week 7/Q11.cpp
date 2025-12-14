#include <iostream>
using namespace std;

#define SIZE 5 

int queue[SIZE];
int front = -1, rear = -1;

void display() {
    if (front == -1) {
        cout << "Queue is empty." << endl;
        return;
    }
    cout << "Queue elements: ";
    for (int i = front; i <= rear; i++) {
        cout << queue[i] << " ";
    }
    cout << endl;
}
bool isEmpty() {
    return front == -1;
}
bool isFull() {
    return rear == SIZE - 1;
}
void enqueue(int value) {
    if (isFull()) {
        cout << "Queue Overflow!" << endl;
        return;
    }
    if (isEmpty()) front = 0;
    rear++;
    queue[rear] = value;
    cout << value << " enqueued." << endl;
}
void dequeue() {
    if (isEmpty()) {
        cout << "Queue Underflow!" << endl;
        return;
    }
    int value = queue[front];
    front++;
    cout << value << " dequeued." << endl;
    if (front > rear) front = rear = -1; 
}

int main() {
    cout << "Linear Queue created with size " << SIZE << endl;
    return 0;
}
