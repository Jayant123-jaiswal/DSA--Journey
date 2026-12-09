#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {

        int n = nums.size();

        int left = 0;
        int right = n - 1;
        int k = n - 1;

        vector<int> result(n);

        while (left <= right) {

            int leftSquare = nums[left] * nums[left];

            int rightSquare = nums[right] * nums[right];

            if (leftSquare > rightSquare) {

                result[k] = leftSquare;
                left++;

            } else {

                result[k] = rightSquare;
                right--;
            }

            k--;
        }

        return result;
    }
};

int main() {

    Solution obj;

    vector<int> nums = {-5, -2, 1, 3, 4};

    vector<int> result = obj.sortedSquares(nums);

    cout << "Sorted Squares: ";

    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }

    return 0;
}
