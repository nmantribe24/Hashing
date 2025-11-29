#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

bool hasDuplicate(Node* root, unordered_set<int> &seen) {
    if (root == NULL) return false;

    if (seen.find(root->data) != seen.end())
        return true;

    seen.insert(root->data);

    return hasDuplicate(root->left, seen) || hasDuplicate(root->right, seen);
}

int main() {
 

    Node* r = new Node{5, NULL, NULL};
    r->left = new Node{3, NULL, NULL};
    r->right = new Node{7, NULL, NULL};
    r->left->left = new Node{2, NULL, NULL};
    r->left->right = new Node{3, NULL, NULL}; // duplicate value

    unordered_set<int> seen;

    if (hasDuplicate(r, seen))
        cout << "Duplicates Found";
    else
        cout << "No Duplicates";

    return 0;
}
