#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int candidate = 0;
        int count = 0;

        for (int i = 0; i < nums.size(); i++) {

            if (count == 0) {
                candidate = nums[i];
            }

            if (nums[i] == candidate) {
                count++;
            } else {
                count--;
            }
        }

        return candidate;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {4, 4, 2, 4, 3, 4, 4};

    int result = obj.majorityElement(nums);

    cout << "Majority Element: " << result << endl;

    return 0;
}
