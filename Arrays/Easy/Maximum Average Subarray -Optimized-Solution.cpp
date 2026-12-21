#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {

        int size = nums.size();

        // Step 1: Calculate first window sum
        int sum = 0;

        for (int i = 0; i < k; i++) {
            sum += nums[i];
        }

        // Step 2: Store maximum sum
        int maxSum = sum;

        // Step 3: Slide the window
        for (int i = k; i < size; i++) {

            sum = sum - nums[i - k] + nums[i];

            maxSum = max(maxSum, sum);
        }

        // Step 4: Calculate maximum average
        return (double)maxSum / k;
    }
};

int main() {

    Solution obj;

    vector<int> nums = {1, 12, -5, -6, 50, 3};
    int k = 4;

    cout << obj.findMaxAverage(nums, k);

    return 0;
}
