#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        for (int i = 0; i < nums.size(); i++) {
            nums[i] = nums[i] * nums[i];
        }
       sort(nums.begin(), nums.end());

        return nums;
    }
};

int main() {

    Solution obj;

    vector<int> nums = {-5, -2, 1, 3, 4};

    vector<int> result = obj.sortedSquares(nums);

    cout << "Sorted Squares: ";

    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }

    return 0;
}
