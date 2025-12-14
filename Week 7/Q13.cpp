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

void dequeue() {
    if (isEmpty()) {
        cout << "Queue Underflow!" << endl;
        return;
    }
    int value = queue[front];
    front++;
    cout << value << " dequeued." << endl;

    if (front > rear) front = rear = -1;
    if (!isEmpty()) {
        cout << "Updated Queue: ";
        for (int i = front; i <= rear; i++) {
            cout << queue[i] << " ";
        }
        cout << endl;
    } else {
        cout << "Queue is now empty." << endl;
    }
}

int main() {
    initializeQueue();

    int n;
    cout << "How many elements to dequeue? ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        dequeue();
    }

    return 0;
}
