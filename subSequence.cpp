#include <iostream>
#include <string>
using namespace std;

void printSubsequences(string str, string subseq, int index) {
    if (index == str.size()) {
        cout << subseq << endl; 
        return;
    }

    printSubsequences(str, subseq + str[index], index + 1);

    printSubsequences(str, subseq, index + 1);
}

int main() {
    string str;
    cout << "Enter a string: ";
    cin >> str;

    cout << "All subsequences of the string are:\n";
    printSubsequences(str, "", 0);

    return 0;
}
