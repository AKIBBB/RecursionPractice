#include <iostream>
using namespace std;

void printEven(int arr[], int n, int index) {
    if (index == n) 
        return;

    if (arr[index] % 2 == 0) 
        cout << arr[index] << " ";

    printEven(arr, n, index + 1); 
}

void printOdd(int arr[], int n, int index) {
    if (index == n) 
        return;

    if (arr[index] % 2 != 0) 
        cout << arr[index] << " ";

    printOdd(arr, n, index + 1); 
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

    cout << "Even numbers: ";
    printEven(arr, n, 0);
    cout << endl;

    cout << "Odd numbers: ";
    printOdd(arr, n, 0);
    cout << endl;

    return 0;
}
