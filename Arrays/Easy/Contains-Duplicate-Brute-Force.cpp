
#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    bool containsDuplicate(vector<int>& nums)
    {
        for(int i = 0; i < nums.size(); i++)
        {
            for(int j = i + 1; j < nums.size(); j++)
            {
                if(nums[i] == nums[j])
                {
                    return true;
                }
            }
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
