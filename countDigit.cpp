#include <iostream>
using namespace std;

int countDigits(int n) {
    if (n == 0)
        return 0;            
    return 1 + countDigits(n / 10); 
}

int main() {
    int n;
    cout << "Enter an integer: ";
    cin >> n;

    if (n == 0)
        cout << "Number of digits = 1" << endl;
    else {
        if (n < 0) n = -n; 
        cout << "Number of digits = " << countDigits(n) << endl;
    }

    return 0;
}
