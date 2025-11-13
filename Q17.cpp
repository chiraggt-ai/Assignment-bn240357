#include <iostream>
#include <sstream>
using namespace std;

int main() {
    string line, word, longest = "";
    cout << "Enter a sentence: ";
    getline(cin, line);

    stringstream ss(line);
    while (ss >> word)
        if (word.length() > longest.length()) longest = word;

    cout << "Longest word: " << longest << endl;
    return 0;
}
