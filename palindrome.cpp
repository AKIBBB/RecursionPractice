#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string cleanString(const string &str) {
    string cleaned = "";
    for (char c : str) {
        if (!isspace(c)) {
            cleaned += tolower(c);
        }
    }
    return cleaned;
}

bool isPalindrome(const string &s, int left, int right) {
    if (left >= right)  
        return true;
    if (s[left] != s[right])
        return false;
    return isPalindrome(s, left + 1, right - 1);
}

int main() {
    string input;
    cout << "Enter a string: ";
    getline(cin, input);


    string cleaned = cleanString(input);
    

    cout << (isPalindrome(cleaned, 0, cleaned.size() - 1) ? "True" : "False") << endl;

    return 0;
}
