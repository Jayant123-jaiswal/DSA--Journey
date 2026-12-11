#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();

        for (int i = 0; i <= n; i++) {
            bool found = false;

            for (int j = 0; j < n; j++) {
                if (nums[j] == i) {
                    found = true;
                    break;
                }
            }

            if (found == false) {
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
