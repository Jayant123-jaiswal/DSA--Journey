#include <bits/stdc++.h>
using namespace std;

class NumArray {
private:
    vector<int> nums;

public:

    // Constructor
    NumArray(vector<int>& arr) {
        nums = arr;
    }

    // Calculate range sum
    int sumRange(int left, int right) {

        int sum = 0;

        for (int i = left; i <= right; i++) {
            sum = sum + nums[i];
        }

        return sum;
    }
};

int main() {

    vector<int> nums = {4, 7, 2, 9, 5};

    NumArray obj(nums);

    cout << obj.sumRange(1, 3) << endl;
    cout << obj.sumRange(0, 2) << endl;

    return 0;
}
