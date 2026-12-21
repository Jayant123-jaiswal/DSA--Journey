#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {

        int size = nums.size();
        double maxAverage = -DBL_MAX;

        for (int i = 0; i <= size - k; i++) {

            int sum = 0;

            for (int j = i; j < i + k; j++) {
                sum = sum + nums[j];
            }

            double average = (double)sum / k;

            maxAverage = max(maxAverage, average);
        }

        return maxAverage;
    }
};

int main() {

    Solution obj;

    vector<int> nums = {1, 12, -5, -6, 50, 3};
    int k = 4;

    cout << obj.findMaxAverage(nums, k);

    return 0;
}
