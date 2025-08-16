#include <iostream>
using namespace std;

void printReverse(int arr[], int n, int index) {
    if (index < 0) 
        return;

    cout << arr[index] << " "; 
    printReverse(arr, n, index - 1); 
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

    cout << "Array elements in reverse order: ";
    printReverse(arr, n, n - 1); 
    cout << endl;

    return 0;
}
