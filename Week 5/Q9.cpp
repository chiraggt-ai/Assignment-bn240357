#include <iostream>
using namespace std;

void moveDisks(int n, char source, char aux, char dest) {
    if (n == 1) {
        cout << "Move disk 1 from " << source << " to " << dest << endl;
        return;
    }
    moveDisks(n - 1, source, dest, aux);     
    cout << "Move disk " << n << " from " << source << " to " << dest << endl;
    moveDisks(n - 1, aux, source, dest);      
}

int main() {
    int n;
    cin >> n;
    moveDisks(n, 'A', 'B', 'C');
    return 0;
}
