#include <iostream>
#include <string>
using namespace std;

int main() {
    int x = 0;
    int n;
    string op;
    cout << "Enter number of operations: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> op;
        if (op == "X++" || op == "++X")
            x++;
        else if (op == "X--" || op == "--X")
            x--;
    }
    cout << "Final value of x: " << x << endl;
    return 0;
}
