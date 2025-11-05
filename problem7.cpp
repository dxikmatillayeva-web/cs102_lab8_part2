#include <iostream>
#include <string>
using namespace std;

int countAuthenticCharacters(const string& s) {
    int counts[26] = {0};
    for (char c : s) {
        if (c >= 'A' && c <= 'Z') {
            counts[c - 'A']++;
        }
    }
    int authenticCount = 1;
    for (int i = 0; i < 26; i++) {
        if (counts[i] % 2 != 0)
            authenticCount++;
    }
    return authenticCount;
}
int main() {
    string s;
    cout << "Enter a string (uppercase letters only): ";
    cin >> s;
    cout << "Number of authentic characters: " << countAuthenticCharacters(s) << endl;

    return 0;
}
