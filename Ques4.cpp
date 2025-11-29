#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main() {
    vector<int> nums = {4, 5, 1, 2, 0, 4};
    unordered_map<int, int> freq;

    for (int i = 0; i < nums.size(); i++)
        freq[nums[i]]++;

    for (int i = 0; i < nums.size(); i++) {
        if (freq[nums[i]] == 1) {
            cout << nums[i];
            return 0;
        }
    }

    cout << "No non-repeating element";
    return 0;
}
