#include <iostream>
using namespace std;

void printMatrix(int arr[][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++)
            cout << arr[i][j] << " ";
        cout << endl;
    }
}

int main() {
    int matrix[3][3];

    cout << "Enter 9 elements: ";
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            cin >> matrix[i][j];

    cout << "Matrix:" << endl;
    printMatrix(matrix);

    return 0;
}
