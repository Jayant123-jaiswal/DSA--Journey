#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {

        int n = nums.size();

        unordered_set<int> s;

        // Store all elements
        for (int i = 0; i < n; i++) {
            s.insert(nums[i]);
        }

        vector<int> ans;

        // Check numbers from 1 to n
        for (int i = 1; i <= n; i++) {

            if (s.count(i) == 0) {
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
