#include <iostream>
using namespace std;

int main() {
    int number;
    int sum = 0;
    const int SENTINEL = 0; 

    cout << "Enter numbers to sum: ";

    while (true) {
        cin >> number;
        if (number == SENTINEL)
            break;
        sum += number;
    }

    cout << "Total sum = " << sum << endl;
    return 0;
}
 