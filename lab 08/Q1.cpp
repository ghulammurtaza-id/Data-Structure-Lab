#include <iostream>
#include <cmath>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

Node* insert(Node* root, int val) {
    if (!root) return new Node(val);

    if (val < root->data) {
        root->left = insert(root->left, val);
    } else if (val > root->data) {
        root->right = insert(root->right, val);
    } else {
        cout << "Folder ID " << val << " already exists, skipping.\n";
    }
    return root;
}

int checkHeight(Node* root) {
    if (!root) return 0;

    int leftHeight = checkHeight(root->left);
    if (leftHeight == -1) return -1;

    int rightHeight = checkHeight(root->right);
    if (rightHeight == -1) return -1;

    if (abs(leftHeight - rightHeight) > 1)
        return -1;

    return max(leftHeight, rightHeight) + 1;
}

bool isSystemBalanced(Node* root) {
    return checkHeight(root) != -1;
}

void inorder(Node* root) {
    if (!root) return;
    inorder(root->left);
    cout << "Folder" << root->data << " ";
    inorder(root->right);
}

void preorder(Node* root) {
    if (!root) return;
    cout << "Folder" << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

int main() {
    Node* root = nullptr;
    int val, choice;

    cout << "Initialize your folder system:\n";
    cout << "Enter root folder number: ";
    cin >> val;
    root = new Node(val);

    do {
        cout << "Enter subfolder number to add: ";
        cin >> val;
        root = insert(root, val);
        cout << "Add another folder? (1 = Yes, 0 = No): ";
        cin >> choice;
    } while (choice == 1);

    cout << "\nFolder system in alphabetical order: ";
    inorder(root);
    cout << "\nFolder system structure view: ";
    preorder(root);
    cout << endl;

    if (isSystemBalanced(root)) {
        cout << "The folder system is well balanced.\n";
    } else { 
        cout << "The folder system is unbalanced.\n"; 
    }
    return 0;
}
