#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void rotate(vector<int>& nums, int k) {

        int n = nums.size();

        k = k % n;

        vector<int> temp(n);

        for (int i = 0; i < n; i++) {
            int newIndex = (i + k) % n;
            temp[newIndex] = nums[i];
        }

        nums = temp;
    }
};

int main() {

    Solution obj;

    vector<int> nums = {10, 20, 30, 40, 50};
    int k = 2;

    obj.rotate(nums, k);

    cout << "Rotated Array: ";

    for (int i = 0; i < nums.size(); i++) {
        cout << nums[i] << " ";
    }

    cout << endl;

    return 0;
}
