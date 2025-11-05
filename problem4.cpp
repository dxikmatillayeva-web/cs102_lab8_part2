#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

bool isPalindrome(string s) {
    transform(s.begin(), s.end(), s.begin(), ::tolower);

    int left = 0;
    int right = s.length() - 1;

    while (left < right) {
        if (s[left] != s[right])
            return false;
        left++;
        right--;
    }
    return true;
}

int main() {
    string s;
    cout<<"Enter the word: ";
    getline(cin,s);
    if (isPalindrome(s)) {
        cout<<"True"<<endl;
    }else {
        cout<<"False"<<endl;
    }
    return 0;
}
