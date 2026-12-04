
#include <iostream>
#include <vector>
#include <set>
using namespace std;

class Solution
{
public:
    bool containsDuplicate(vector<int>& nums)
    {
        set<int> s;

        for(int i = 0; i < nums.size(); i++)
        {
            if(s.count(nums[i]) > 0)
            {
                return true;
            }

            s.insert(nums[i]);
        }

        return false;
    }
};

int main()
{
    vector<int> nums = {1, 2, 3, 1};

    Solution obj;

    if(obj.containsDuplicate(nums))
    {
        cout << "Duplicate element found";
    }
    else
    {
        cout << "No duplicate element found";
    }

    return 0;
}
