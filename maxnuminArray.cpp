#include <iostream>
using namespace std;

int findMax(int arr[], int n) {
    if (n == 1)  
        return arr[0];

    int maxRest = findMax(arr, n - 1);

    return (arr[n - 1] > maxRest) ? arr[n - 1] : maxRest;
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

    cout << "Maximum element in array = " << findMax(arr, n) << endl;

    return 0;
}
