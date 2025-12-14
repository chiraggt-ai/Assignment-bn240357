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
void peek() {
    if (isEmpty()) {
        cout << "Queue is empty. No front element." << endl;
        return;
    }
    cout << "Front element: " << queue[front] << endl;
}

int main() {
    initializeQueue();

    char choice;
    cout << "Do you want to see the front element? (y/n): ";
    cin >> choice;

    if (choice == 'y' || choice == 'Y') {
        peek();
    }

    return 0;
}
