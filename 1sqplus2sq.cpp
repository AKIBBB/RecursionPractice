#include <iostream>
using namespace std;

void printSeries(int n) {
    if (n == 0)
        return;
    printSeries(n - 1);         
    cout << n * n << " ";       
}

int sumSeries(int n) {
    if (n == 0) 
        return 0;
    return n * n + sumSeries(n - 1);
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
