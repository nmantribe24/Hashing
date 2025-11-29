#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main() {
    vector<int> nums = {2, 3, 2, 4, 3, 2};
    unordered_map<int, int> freq;

    for (int i = 0; i < nums.size(); i++) {
        freq[nums[i]]++;
    }

    cout << "Frequencies:\n";
    unordered_map<int, int>::iterator it;
    for (it = freq.begin(); it != freq.end(); it++) {
        cout << it->first << " → " << it->second << " times\n";
    }

    return 0;
}
