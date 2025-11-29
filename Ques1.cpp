#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

int main() {
    vector<int> nums = {1, 2, 3, 1};
    unordered_set<int> s;

    for (int i = 0; i < nums.size(); i++) {
        if (s.find(nums[i]) != s.end()) {
            cout << "true";
            return 0;
        }
        s.insert(nums[i]);
    }

    cout << "false";
    return 0;
}
