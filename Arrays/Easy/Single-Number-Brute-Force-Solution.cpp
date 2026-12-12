#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            int count = 0;

            for (int j = 0; j < n; j++) {
                if (nums[i] == nums[j]) {
                    count++;
                }
            }

            if (count == 1) {
                return nums[i];
            }
        }

        return -1;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {7, 4, 2, 4, 2, 9, 7};

    int result = obj.singleNumber(nums);

    cout << "Single Number: " << result << endl;

    return 0;
}
