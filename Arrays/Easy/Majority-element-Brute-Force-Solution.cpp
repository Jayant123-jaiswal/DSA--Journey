#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            int count = 0;

            for (int j = 0; j < n; j++) {
                if (nums[i] == nums[j]) {
                    count++;
                }
            }

            if (count > n / 2) {
                return nums[i];
            }
        }

        return -1;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {4, 4, 2, 4, 3, 4, 4};

    int result = obj.majorityElement(nums);

    cout << "Majority Element: " << result << endl;

    return 0;
}
