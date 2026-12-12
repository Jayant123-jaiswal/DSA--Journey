#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int singleNumber(vector<int>& nums) {

        unordered_map<int, int> mp;

        // Step 1: Count frequency
        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]]++;
        }

        // Step 2: Find the element appearing once
        for (auto x : mp) {
            if (x.second == 1) {
                return x.first;
            }
        }

        return -1;
    }
};

int main() {

    Solution obj;

    vector<int> nums = {8, 4, 8, 6, 4};

    int result = obj.singleNumber(nums);

    cout << "Single Number: " << result << endl;

    return 0;
}
