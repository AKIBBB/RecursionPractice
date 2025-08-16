#include <iostream>
#include <vector>
using namespace std;

void printSubsets(vector<int> &set, vector<int> &subset, int index) {
    if (index == set.size()) {
        cout << "{ ";
        for (int i = 0; i < subset.size(); i++)
            cout << subset[i] << " ";
        cout << "}" << endl;
        return;
    }

    subset.push_back(set[index]);
    printSubsets(set, subset, index + 1);

    subset.pop_back();
    printSubsets(set, subset, index + 1);
}

int main() {
    int n;
    cout << "Enter number of elements in the set: ";
    cin >> n;

    vector<int> set(n);
    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++)
        cin >> set[i];

    vector<int> subset; 
    cout << "All subsets of the set are:\n";
    printSubsets(set, subset, 0);

    return 0;
}
