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
int main() {
    front = -1;
    rear = -1;
    cout << "Circular Queue created with size " << SIZE << endl;
    return 0;
}
