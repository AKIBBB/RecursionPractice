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

int countPrimes2D(int arr[][100], int rows, int cols, int r = 0, int c = 0) {
    if (r == rows)
        return 0;
    if (c == cols) 
        return countPrimes2D(arr, rows, cols, r + 1, 0);


    return (isPrime(arr[r][c]) ? 1 : 0) + countPrimes2D(arr, rows, cols, r, c + 1);
}

int main() {
    int rows, cols;
    cout << "Enter number of rows and columns: ";
    cin >> rows >> cols;

    int arr[100][100]; 
    cout << "Enter elements of the 2D array:\n";
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            cin >> arr[i][j];

    cout << "Number of prime elements in the 2D array = " << countPrimes2D(arr, rows, cols) << endl;

    return 0;
}
