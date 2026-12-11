#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        unordered_set<int> s;

        // Store all array elements
        for (int i = 0; i < nums.size(); i++) {
            s.insert(nums[i]);
        }

        // Find the missing numbe
        for (int i = 0; i <= nums.size(); i++) {
            if (s.count(i) == 0) {
                return i;
            }
        }

        return -1;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {0, 4, 1, 3};

    int result = obj.missingNumber(nums);

    cout << "Missing Number: " << result << endl;

    return 0;
}
