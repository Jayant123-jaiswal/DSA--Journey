class Solution {
public:
    int largestAltitude(vector<int>& gain) {

        vector<int> altitude;
        altitude.push_back(0);

        for (int i = 0; i < gain.size(); i++) {
            int current = altitude[i] + gain[i];
            altitude.push_back(current);
        }

        int maxAltitude = altitude[0];

        for (int i = 1; i < altitude.size(); i++) {
            if (altitude[i] > maxAltitude) {
                maxAltitude = altitude[i];
            }
        }

        return maxAltitude;
    }
};
