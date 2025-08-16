#include <iostream>
using namespace std;

int countEven(int arr[], int n, int index = 0) {
    if (index == n) 
        return 0;
    return (arr[index] % 2 == 0) + countEven(arr, n, index + 1);
}

int countOdd(int arr[], int n, int index = 0) {
    if (index == n) 
        return 0;
    return (arr[index] % 2 != 0) + countOdd(arr, n, index + 1);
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

    cout << "Number of even elements = " << countEven(arr, n) << endl;
    cout << "Number of odd elements = " << countOdd(arr, n) << endl;

    return 0;
}
