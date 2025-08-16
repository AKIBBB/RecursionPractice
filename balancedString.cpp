#include <iostream>
#include <string>
using namespace std;

bool isBalanced(string s) {
    if (s.empty())
        return true;

    size_t pos = s.find("()");
    if (pos != string::npos) {
        s.erase(pos, 2);
        return isBalanced(s);
    } else {
        return false;
    }
}

int main() {
    string s;
    cout << "Enter a string of parentheses: ";
    cin >> s;

    if (isBalanced(s))
        cout << "The parentheses are balanced." << endl;
    else
        cout << "The parentheses are not balanced." << endl;

    return 0;
}
