#include <iostream>
#include <cmath>
#define PI 3.141592653589793238
using namespace std;

int main() {
    double angle;
    cout << "Enter angle in radians: ";
    cin >> angle;

    cout << "sin(" << angle << ") = " << sin(angle) << endl;
    cout << "cos(" << angle << ") = " << cos(angle) << endl;
    cout << "tan(" << angle << ") = " << tan(angle) << endl;

    return 0;
}
