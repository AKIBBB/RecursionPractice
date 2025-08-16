#include <iostream>
using namespace std;

bool isPrime(int num, int divisor = 2) {
    if (num < 2)
        return false;
    if (divisor * divisor > num)
        return true;
    if (num % divisor == 0)
        return false;
    return isPrime(num, divisor + 1);
}

int countPrimes(int arr[], int n, int index = 0) {
    if (index == n) 
        return 0;
    return (isPrime(arr[index]) ? 1 : 0) + countPrimes(arr, n, index + 1);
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

    cout << "Number of prime elements = " << countPrimes(arr, n) << endl;

    return 0;
}
