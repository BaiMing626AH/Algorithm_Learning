#include "Two_Sum.h"

#include <unordered_map>
#include <string>

using namespace std;

vector<int> Solution::twoSum(vector<int> &nums, int target)
{
    unordered_map<int, int> idx;
    for (int j = 0; j < size(nums); j++)
    {

        auto it = idx.find(target - nums[j]);
        if (it != idx.end())
        {
            return {it->second, j};
        }
        idx[nums[j]] = j;
    }
    return {};
}
