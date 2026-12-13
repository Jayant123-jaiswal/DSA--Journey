#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {

        int n = nums.size();
        vector<int> ans;

        // Check every number from 1 to n
        for (int i = 1; i <= n; i++) {

            bool found = false;

            // Search for i in the array
            for (int j = 0; j < n; j++) {

                if (nums[j] == i) {
                    found = true;
                    break;
                }
            }

            // If number is not found
            if (found == false) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};

int main() {

    Solution obj;

    vector<int> nums = {4, 3, 2, 7, 8, 2, 3, 1};

    vector<int> result = obj.findDisappearedNumbers(nums);

    cout << "Missing numbers: ";

    for (int x : result) {
        cout << x << " ";
    }

    return 0;
}
