#include <iostream>
#include <cctype>
using namespace std;

void countChar(const char* str, int& vowelCount, int& consonantCount) {
    vowelCount = 0;
    consonantCount = 0;

    const char* p = str;

    while (*p != '\0') {
        char ch = tolower(*p);

        if (ch >= 'a' && ch <= 'z') {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                vowelCount++;
            else
                consonantCount++;
        }
        p++;
    }
}

int main() {
    const int SIZE = 100;
    char str[SIZE];

    cout << "Enter a string: ";
    cin.getline(str, SIZE);

    int vowels = 0, consonants = 0;
    countChar(str, vowels, consonants);

    cout << "Vowels: " << vowels << "  Consonants: " << consonants << endl;

    return 0;
}
