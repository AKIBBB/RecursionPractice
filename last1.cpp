// 2*3*4+4*5*3+8*7*2+16*9*1+...
// term(n) = (2^n) * (2n + 1) * (5 - n)
#include <iostream>
#include <cmath>  
using namespace std;

void printSeries(int n) {
    if (n == 0) \
        return;
    printSeries(n - 1);
    cout << (int)pow(2, n) << "*" << (2*n + 1) << "*" << (5 - n)<<"+" << " ";
}

int sumSeries(int n) {
    if (n == 0) 
        return 0;
    return (int)pow(2, n) * (2*n + 1) * (5 - n) + sumSeries(n - 1);
}

int main() {
    int n;
    cout << "Enter n  ";
    cin >> n;

    cout << "Series up to " << n << "th term: ";
    printSeries(n);
    cout << endl;

    cout << "Sum of series = " << sumSeries(n) << endl;

    return 0;
}
