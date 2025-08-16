#include <iostream>
using namespace std;

// Recursive function to check if a number is prime
bool isPrime(int num, int divisor = 2) {
    if (num < 2) 
        return false;
    if (divisor * divisor > num) 
        return true;
    if (num % divisor == 0) 
        return false;
    return isPrime(num, divisor + 1);
}

void printPrimes(int arr[], int n, int index = 0) {
    if (index == n) 
        return;

    if (isPrime(arr[index])) 
        cout << arr[index] << " ";

    printPrimes(arr, n, index + 1); 
}

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[n];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Prime numbers in the array: ";
    printPrimes(arr, n);
    cout << endl;

    return 0;
}
