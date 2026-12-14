#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {

        int n = nums.size();

        vector<int> ans(n);

        // Step 1: Calculate Prefix Products
        int prefix = 1;

        for (int i = 0; i < n; i++) {

            ans[i] = prefix;

            prefix = prefix * nums[i];
        }

        // Step 2: Calculate Suffix Products
        int suffix = 1;

        for (int i = n - 1; i >= 0; i--) {

            ans[i] = ans[i] * suffix;

            suffix = suffix * nums[i];
        }

        return ans;
    }
};

int main() {

    Solution obj;

    vector<int> nums = {2, 3, 4, 5};

    vector<int> result = obj.productExceptSelf(nums);

    cout << "Product Except Self: ";

    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }

    return 0;
}
