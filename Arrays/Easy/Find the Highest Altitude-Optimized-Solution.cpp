#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int largestAltitude(vector<int>& gain) {

        int altitude = 0;
        int maxAltitude = 0;

        for (int i = 0; i < gain.size(); i++) {

            altitude = altitude + gain[i];

            maxAltitude = max(altitude, maxAltitude);
        }

        return maxAltitude;
    }
};

int main() {

    vector<int> gain = {3, -5, 6};

    Solution obj;

    int result = obj.largestAltitude(gain);

    cout << "Highest Altitude: " << result << endl;

    return 0;
}
