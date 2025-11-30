#include <iostream>

using namespace std;

int main()
{
    int Height = 159;
    float Weight = 85.5;
    cout << "You ";
    if (Height >= 150 && Weight <= 100){
        cout << " can";
    }else {
        cout << "cannot";
    }
    cout << " Bungee" << endl;
    return 0;
}