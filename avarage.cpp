#include <iostream>
using namespace std;

int arraySum(int arr[], int n) {
    if (n == 0)  
        return 0;
    return arr[n - 1] + arraySum(arr, n - 1);
}

double arrayAverage(int arr[], int n) {
    int sum = arraySum(arr, n);
    return (double)sum / n;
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

    cout << "Average of array elements = " << arrayAverage(arr, n) << endl;

    return 0;
}
