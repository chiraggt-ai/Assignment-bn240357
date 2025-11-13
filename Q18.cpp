#include <iostream>
#include <cctype>
using namespace std;

int main() {
    string str, result = "";
    cout << "Enter a string: ";
    getline(cin, str);

    for (char c : str) {
        c = tolower(c);
        if (!(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u'))
            result += c;
    }

    cout << "String without vowels: " << result << endl;
    return 0;
}
