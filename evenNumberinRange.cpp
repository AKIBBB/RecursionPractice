#include <iostream>
using namespace std;

void printEven(int start, int end) {
    if (start > end) 
        return;

    if (start % 2 == 0)  
        cout << start << " ";

    printEven(start + 1, end);  
}

int main() {
    int low, high;
    cout << "Enter range (low high): ";
    cin >> low >> high;

    cout << "Even numbers between " << low << " and " << high << " are: ";
    printEven(low, high);
    cout << endl;

    return 0;
}
