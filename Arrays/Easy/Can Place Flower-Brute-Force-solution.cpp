#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {

        int size = flowerbed.size();

        for (int i = 0; i < size; i++) {

            if (flowerbed[i] == 0) {

                bool canPlant = true;

                // Check left side
                for (int j = 0; j < i; j++) {
                    if (flowerbed[j] == 1 && j == i - 1) {
                        canPlant = false;
                    }
                }

                // Check right side
                for (int j = i + 1; j < size; j++) {
                    if (flowerbed[j] == 1 && j == i + 1) {
                        canPlant = false;
                    }
                }

                if (canPlant) {
                    flowerbed[i] = 1;
                    n--;
                }
            }

            if (n <= 0) {
                return true;
            }
        }

        return false;
    }
};

int main() {

    Solution obj;

    vector<int> flowerbed = {0, 0, 0, 0, 0};
    int n = 3;

    cout << boolalpha << obj.canPlaceFlowers(flowerbed, n);

    return 0;
}
