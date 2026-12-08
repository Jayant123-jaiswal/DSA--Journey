#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {

        vector<int> temp;

        for (int i = 0; i < nums.size(); i++) {

            if (nums[i] != val) {
                temp.push_back(nums[i]);
            }
        }

        int k = temp.size();

        for (int i = 0; i < k; i++) {
            nums[i] = temp[i];
        }

        return k;
    }
};

int main() {

    Solution obj;

    vector<int> nums = {3, 2, 2, 3};
    int val = 3;

    int k = obj.removeElement(nums, val);

    cout << "Remaining elements: ";

    for (int i = 0; i < k; i++) {
        cout << nums[i] << " ";
    }

    cout << "\nCount: " << k << endl;

    return 0;
}
