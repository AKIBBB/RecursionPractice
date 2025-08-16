#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

bool printPathToRoot(Node* root, int target) {
    if (!root) return false;

    if (root->data == target) {
        cout << root->data << " ";
        return true;
    }

    if (printPathToRoot(root->left, target)) {
        cout << root->data << " ";
        return true;
    }

    if (printPathToRoot(root->right, target)) {
        cout << root->data << " ";
        return true;
    }

    return false; 
}

int main() {

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);

    int target;
    cout << "Enter the target node: ";
    cin >> target;

    cout << "Path from node " << target << " to root: ";
    if (!printPathToRoot(root, target)) {
        cout << "Node not found in the tree.";
    }
    cout << endl;

    return 0;
}
