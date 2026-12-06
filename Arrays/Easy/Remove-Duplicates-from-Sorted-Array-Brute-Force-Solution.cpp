#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {

        set<int> s;

        // Insert all elements into set
        for (int i = 0; i < nums.size(); i++) {
            s.insert(nums[i]);
        }

        // Count unique elements
        int k = s.size();

        // Copy unique elements back into original array
        int i = 0;

        for (int x : s) {
            nums[i] = x;
            i++;
        }

        return k;
    }
};

int main() {

    Solution obj;

    vector<int> nums = {2, 2, 3, 3, 4, 4, 5};

    int k = obj.removeDuplicates(nums);

    cout << "Number of unique elements: " << k << endl;

    cout << "Array after removing duplicates: ";

    for (int i = 0; i < k; i++) {
        cout << nums[i] << " ";
    }

    cout << endl;

    return 0;
}
