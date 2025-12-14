#include <iostream>
using namespace std;

#define SIZE 5
int queue[SIZE];
int front = -1, rear = -1;
bool isEmpty() {
    return front == -1;
}
void displayQueue() {
    if (isEmpty()) {
        cout << "Circular Queue is empty." << endl;
        return;
    }
    cout << "Circular Queue elements from front to rear: ";
    int i = front;
    while (true) {
        cout << queue[i] << " ";
        if (i == rear) break;
        i = (i + 1) % SIZE;  
    }
    cout << endl;
}

int main() {
    queue[0] = 10; queue[1] = 20; queue[2] = 30; queue[3] = 40;
    front = 0; rear = 3;

    char choice;
    cout << "Do you want to display the circular queue? (y/n): ";
    cin >> choice;

    if (choice == 'y' || choice == 'Y') {
        displayQueue();
    }

    return 0;
}
