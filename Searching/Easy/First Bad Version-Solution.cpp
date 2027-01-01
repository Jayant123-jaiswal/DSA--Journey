#include <iostream>
using namespace std;

// Simulated API
int firstBad = 4;

bool isBadVersion(int version) {
    return version >= firstBad;
}

class Solution {
public:
    int firstBadVersion(int n) {

        int low = 1;
        int high = n;

        while (low <= high) {

            int mid = low + (high - low) / 2;

            if (isBadVersion(mid)) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return low;
    }
};

int main() {

    Solution obj;

    int n = 10;

    cout << "First Bad Version: "
         << obj.firstBadVersion(n);

    return 0;
}
