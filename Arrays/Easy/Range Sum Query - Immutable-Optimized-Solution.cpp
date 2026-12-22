#include <bits/stdc++.h>
using namespace std;

class NumArray {
private:
    vector<int> prefix;

public:
    NumArray(vector<int>& nums) {

        int size = nums.size();

        prefix.resize(size);

        prefix[0] = nums[0];

        for (int i = 1; i < size; i++) {
            prefix[i] = prefix[i - 1] + nums[i];
        }
    }

    int sumRange(int left, int right) {

        if (left == 0) {
            return prefix[right];
        }

        return prefix[right] - prefix[left - 1];
    }
};

int main() {

    vector<int> nums = {4, 7, 2, 9, 5};

    NumArray obj(nums);

    cout << obj.sumRange(1, 3) << endl;
    cout << obj.sumRange(0, 2) << endl;

    return 0;
}
