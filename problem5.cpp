#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int count(const string& s, char a) {
    int count1=0;
    for(char d : s) {
        if(d==a) {
            count1++;
        }
    }
    return count1;
}

int main() {
    string e;
    char f;
    cout<<"Enter the string: ";
    getline(cin,e);
    cout<<"Enter the character: ";
    cin>>f;
    cout<<count(e,f);
}

