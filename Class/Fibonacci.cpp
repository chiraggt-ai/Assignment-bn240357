#include <iostream>
using namespace std;

int main() {
    int n, a = 0, b = 1, next;
    cout << "Enter how many terms: ";
    cin >> n;

    cout << "Fibonacci Sequence: ";

    for (int i = 0; i < n; i++) {
        if (i == 0) next = 0;
        else if (i == 1) next = 1;
        else {
            next = a + b;
            a = b;
            b = next;
        }
        cout << next << " ";
    }

    return 0;
}