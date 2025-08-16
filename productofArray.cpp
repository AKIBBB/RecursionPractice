#include <iostream>
using namespace std;

int arrayProduct(int arr[], int n) {
    if (n == 0)  
        return 1;   
    return arr[n - 1] * arrayProduct(arr, n - 1); 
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

    cout << "Product of array elements = " << arrayProduct(arr, n) << endl;

    return 0;
}
