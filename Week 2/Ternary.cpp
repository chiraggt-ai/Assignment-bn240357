#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    int smaller = (a < b) ? a : b;

    cout << "The smaller number is: " << smaller << endl;

    return 0;
}
