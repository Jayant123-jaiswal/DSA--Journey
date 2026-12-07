#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {

        int j = 0;

        for (int i = 0; i < nums.size(); i++) {

            if (nums[i] != 0) {

                swap(nums[i], nums[j]);

                j++;
            }
        }
    }
};

int main() {

    Solution obj;

    vector<int> nums = {0, 0, 5, 0, 8, 2};

    obj.moveZeroes(nums);

    for (int i = 0; i < nums.size(); i++) {
        cout << nums[i] << " ";
    }

    return 0;
}
