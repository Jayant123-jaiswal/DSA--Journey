#include <iostream>
using namespace std;

class Solution {
public:
    int mySqrt(int x) {

        int low = 0;
        int high = x;

        while (low <= high) {

            int mid = low + (high - low) / 2;

            long long sq = mid * 1LL * mid;

            if (sq == x) {
                return mid;
            }
            else if (sq < x) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return high;
    }
};

int main() {

    int x = 30;

    Solution obj;

    cout << "Square Root: " << obj.mySqrt(x) << endl;

    return 0;
}
