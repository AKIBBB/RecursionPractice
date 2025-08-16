#include <iostream>
#include <climits> 
using namespace std;

int findMax2D(int arr[][100], int rows, int cols, int r = 0, int c = 0) {
    if (r == rows) 
        return INT_MIN;

    if (c == cols) 
        return findMax2D(arr, rows, cols, r + 1, 0);

    int maxRest = findMax2D(arr, rows, cols, r, c + 1);

    return (arr[r][c] > maxRest) ? arr[r][c] : maxRest;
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

    cout << "Maximum element in the 2D array = " << findMax2D(arr, rows, cols) << endl;

    return 0;
}
