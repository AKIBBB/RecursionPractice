#include <iostream>
using namespace std;

int gcdModulo(int x, int y) {
    if (y == 0) 
        return x;
    return gcdModulo(y, x % y);
}

int main() {
    int x, y;
    cout << "Enter two positive integers: ";
    cin >> x >> y;

    cout << "GCD= " << gcdModulo(x, y) << endl;

    return 0;
}



int gcdSubtraction(int x, int y) {
    if (x == y) 
        return x;
    else if (x > y) 
        return gcdSubtraction(x - y, y);
    else
        return gcdSubtraction(x, y - x);
}

