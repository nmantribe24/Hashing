#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

int main() {
    vector<int> A = {1, 2, 3, 4};
    vector<int> B = {3, 4, 5, 6};

    unordered_set<int> setA;
    for (int i = 0; i < A.size(); i++)
        setA.insert(A[i]);

    cout << "Common Elements: ";
    for (int i = 0; i < B.size(); i++) {
        if (setA.find(B[i]) != setA.end())
            cout << B[i] << " ";
    }

    return 0;
}
