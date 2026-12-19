#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> generate(int numRows) {

        vector<vector<int>> ans;

        for (int i = 0; i < numRows; i++) {

            vector<int> row;

            // First element
            row.push_back(1);

            // Middle elements
            for (int j = 1; j < i; j++) {

                int value = ans[i - 1][j - 1]
                          + ans[i - 1][j];

                row.push_back(value);
            }

            // Last element
            if (i > 0) {
                row.push_back(1);
            }

            ans.push_back(row);
        }

        return ans;
    }
};

int main() {

    Solution obj;

    int numRows = 5;

    vector<vector<int>> result = obj.generate(numRows);

    for (auto row : result) {
        for (int x : row) {
            cout << x << " ";
        }
        cout << endl;
    }

    return 0;
}
