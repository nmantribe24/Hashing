#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    // Creating looped list: 1 -> 2 -> 3 -> 4 -> 2
    Node* n1 = new Node{1, NULL};
    Node* n2 = new Node{2, NULL};
    Node* n3 = new Node{3, NULL};
    Node* n4 = new Node{4, NULL};

    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n2;  // Loop here

    unordered_set<Node*> visited;

    Node* temp = n1;

    while (temp != NULL) {
        if (visited.find(temp) != visited.end()) {
            cout << "true";
            return 0;
        }
        visited.insert(temp);
        temp = temp->next;
    }

    cout << "false";
    return 0;
}
