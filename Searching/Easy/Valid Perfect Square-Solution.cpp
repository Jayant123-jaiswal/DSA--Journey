#include <iostream>
using namespace std;

class Solution {
public:
    bool isPerfectSquare(int num) {

        int low = 1;
        int high = num;

        while (low <= high) {

            int mid = low + (high - low) / 2;

            long long square = 1LL * mid * mid;

            if (square == num) {
                return true;
            }
            else if (square < num) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return false;
    }
};

int main() {

    int num = 64;

    Solution obj;

    bool result = obj.isPerfectSquare(num);

    if (result) {
        cout << "Perfect Square: true" << endl;
    }
    else {
        cout << "Perfect Square: false" << endl;
    }

    return 0;
}
