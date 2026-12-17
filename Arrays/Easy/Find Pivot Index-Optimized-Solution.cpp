#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int pivotIndex(vector<int>& nums) {

        int totalSum = 0;
        int leftSum = 0;

        // Calculate total sum
        for (int i = 0; i < nums.size(); i++) {
            totalSum += nums[i];
        }

        // Find pivot index
        for (int i = 0; i < nums.size(); i++) {

            int rightSum = totalSum - leftSum - nums[i];

            if (leftSum == rightSum) {
                return i;
            }

            leftSum += nums[i];
        }

        return -1;
    }
};

int main() {

    Solution obj;

    vector<int> nums = {1, 7, 3, 6, 5, 6};

    cout << "Pivot Index: "
         << obj.pivotIndex(nums);

    return 0;
}
