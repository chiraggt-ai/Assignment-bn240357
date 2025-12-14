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
bool isFull() {
    return rear == SIZE - 1;
}

int main() {
    initializeQueue();

    if (isEmpty()) {
        cout << "Queue is empty." << endl;
    } else {
        cout << "Queue is not empty." << endl;
    }

    if (isFull()) {
        cout << "Queue is full." << endl;
    } else {
        cout << "Queue is not full." << endl;
    }

    return 0;
}
