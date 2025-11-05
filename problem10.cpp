#include <iostream>
#include <string>
using namespace std;

// Function to get the integer value of a single Roman character
int value(char r) {
    switch (r) {
        case 'I': return 1;
        case 'V': return 5;
        case 'X': return 10;
        case 'L': return 50;
        case 'C': return 100;
        case 'D': return 500;
        case 'M': return 1000;
        default: return 0;
    }
}

// Function to convert Roman numeral to integer
int romanToInt(string s) {
    int total = 0;
    int n = s.length();

    for (int i = 0; i < n; i++) {
        int current = value(s[i]);
        int next = value(s[i + 1]);

        // If current < next, subtract current, else add
        if (current < next)
            total -= current;
        else
            total += current;
    }

    return total;
}
int main() {
    string roman;
    cout << "Enter a Roman numeral: ";
    cin >> roman;

    for (char &c : roman)
        c = toupper(c);
    cout << "Integer value: " << romanToInt(roman) << endl;

    return 0;
}


