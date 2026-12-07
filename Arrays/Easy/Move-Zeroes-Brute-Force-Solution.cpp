#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {

        vector<int> temp;

        // Collect non-zero elements
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != 0) {
                temp.push_back(nums[i]);
            }
        }

        // Add zeros at the end
        while (temp.size() < nums.size()) {
            temp.push_back(0);
        }

        // Copy back into original array
        nums = temp;
    }
};

int main() {

    Solution obj;

    vector<int> nums = {0, 0, 5, 0, 8, 2};

    obj.moveZeroes(nums);

    cout << "Array after moving zeros: ";

    for (int i = 0; i < nums.size(); i++) {
        cout << nums[i] << " ";
    }

    cout << endl;

    return 0;
}
