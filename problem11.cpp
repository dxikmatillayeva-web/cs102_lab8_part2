#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string fixWordCase(string word) {
    int upperCount = 0, lowerCount = 0;

    for (char c : word) {
        if (isupper(c)) upperCount++;
        else lowerCount++;
    }

    if (lowerCount >= upperCount) {
        for (char &c : word) c = tolower(c);
    }
    else {
        for (char &c : word) c = toupper(c);
    }
    return word;
}

int main() {
    string word;
    cout << "Enter a word: ";
    cin >> word;
    cout << "Output: " << fixWordCase(word) << endl;

    return 0;
}


