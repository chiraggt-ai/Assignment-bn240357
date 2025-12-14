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

int main() {
    queue[0] = 10; queue[1] = 20; queue[2] = 30; queue[3] = 40;
    front = 0; rear = 3;

    if (isEmpty()) {
        cout << "Circular Queue is empty." << endl;
    } else {
        cout << "Circular Queue is not empty." << endl;
    }

    if (isFull()) {
        cout << "Circular Queue is full." << endl;
    } else {
        cout << "Circular Queue is not full." << endl;
    }

    return 0;
}
