#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int numbers[6];
    int count = 0;
    srand(time(NULL));  
    while (count < 6) {
        int n = rand() % 50 + 1;  
        bool duplicate = false;
        for (int i = 0; i < count; i++) {
            if (numbers[i] == n) {
                duplicate = true;
                break;
            }
        }
        if (!duplicate) {
            numbers[count] = n;
            count++;
        }
    }
    cout << "Lottery numbers: ";
    for (int i = 0; i < 6; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}
