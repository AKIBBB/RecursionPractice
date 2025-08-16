#include<bits/stdc++.h>
using namespace std;
double power(double x, int y) {
    if (y == 0) {
        return 1;
    }
    return x * power(x, y - 1);
}
int main()
{
    double base;
    int exponent;

    cout << "Enter base: ";
    cin >> base;

    cout << "Enter non-negative exponent: ";
    cin >> exponent;

    if (exponent < 0) {
        cout << "Exponent must be non-negative." << endl;
    } else {
        cout << base << "^" << exponent << " = " << power(base, exponent) << endl;
    }
    return 0;
}