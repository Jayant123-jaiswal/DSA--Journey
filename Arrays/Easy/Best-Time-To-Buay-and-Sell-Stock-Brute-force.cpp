#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {

        int maxProfit = 0;

        for (int i = 0; i < prices.size(); i++) {

            for (int j = i + 1; j < prices.size(); j++) {

                int profit = prices[j] - prices[i];

                maxProfit = max(maxProfit, profit);
            }
        }

        return maxProfit;
    }
};

int main() {

    Solution obj;

    vector<int> prices = {7, 1, 5, 3, 6, 4};

    int result = obj.maxProfit(prices);

    cout << "Maximum Profit: " << result << endl;

    return 0;
}
