#include <iostream>
using namespace std;

int lcmRecursive(int x, int y, int multiple) {
    if (multiple % x == 0 && multiple % y == 0)
        return multiple;
    return lcmRecursive(x, y, multiple + 1);
}

int main() {
    int x, y;
    cout << "Enter two positive integers: ";
    cin >> x >> y;

    int start = (x > y) ? x : y; 
    cout << "LCM (using recursive multiples) = " << lcmRecursive(x, y, start) << endl;

    return 0;
}
