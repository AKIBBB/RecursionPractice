#include <iostream>
using namespace std;

void printSeries(int n) {
    if (n == 0) 
        return;
    printSeries(n - 1);                 
    cout << n << "*" << (2*n + 1) << " "; 
}

int sumSeries(int n) {
    if (n == 0) 
        return 0;
    return n * (2*n + 1) + sumSeries(n - 1); 
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    cout << "Series up to " << n << "th term: ";
    printSeries(n);
    cout << endl;

    cout << "Sum of series = " << sumSeries(n) << endl;

    return 0;
}
