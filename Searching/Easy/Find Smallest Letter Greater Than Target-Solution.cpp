#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {

        for (int i = 0; i < letters.size(); i++) {

            if (letters[i] > target) {
                return letters[i];
            }
        }

        return letters[0];
    }
};

int main() {

    vector<char> letters = {'a', 'd', 'g'};
    char target = 'b';

    Solution obj;

    char result = obj.nextGreatestLetter(letters, target);

    cout << "Next Greatest Letter: " << result << endl;

    return 0;
}
