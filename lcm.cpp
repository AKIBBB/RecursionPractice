#include <iostream>
using namespace std;

int gcd(int x, int y) {
    if (y == 0) 
        return x;
    return gcd(y, x % y);
}

int lcmUsingGCD(int x, int y) {
    return (x * y) / gcd(x, y);
}

int main() {
    int x, y;
    cout << "Enter two positive integers: ";
    cin >> x >> y;

    cout << "LCM (using GCD) = " << lcmUsingGCD(x, y) << endl;

    return 0;
}
