#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int thirdMax(vector<int>& nums) {

        sort(nums.begin(), nums.end(), greater<int>());

        int count = 1;
        int maxNum = nums[0];

        for (int i = 1; i < nums.size(); i++) {

            if (nums[i] != nums[i - 1]) {
                count++;

                if (count == 3) {
                    return nums[i];
                }
            }
        }

        return maxNum;
    }
};

int main() {

    Solution obj;

    vector<int> nums = {10, 10, 8, 7, 6, 6, 4};

    cout << obj.thirdMax(nums);

    return 0;
}
