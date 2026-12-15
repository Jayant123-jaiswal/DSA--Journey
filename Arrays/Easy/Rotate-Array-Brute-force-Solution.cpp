#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void rotate(vector<int>& nums, int k) {

        int n = nums.size();

        k = k % n;

        for (int r = 0; r < k; r++) {

            // Store the last element
            int last = nums[n - 1];

            // Shift all elements one position right
            for (int i = n - 1; i > 0; i--) {
                nums[i] = nums[i - 1];
            }

            // Put last element at the beginning
            nums[0] = last;
        }
    }
};

int main() {

    Solution obj;

    vector<int> nums = {1, 2, 3, 4, 5, 6, 7};
    int k = 3;

    obj.rotate(nums, k);

    cout << "Rotated Array: ";

    for (int i = 0; i < nums.size(); i++) {
        cout << nums[i] << " ";
    }

    cout << endl;

    return 0;
}
