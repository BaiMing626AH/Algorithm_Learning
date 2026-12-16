#include <iostream>
#include <vector>

#include "Lib/Two_Sum.h"

#define MAX_DIGITS 100

int main()
{
    int numsSize;
    int target;

    std::cout << "输入一个整数数组 nums 的大小 (2-" << MAX_DIGITS << "): ";
    if (!(std::cin >> numsSize) || numsSize < 2 || numsSize > MAX_DIGITS)
        return 1;

    std::vector<int> nums(numsSize);
    std::cout << "输入整数数组 nums 的元素 (每个元素范围为 -10^9 到 10^9): ";
    for (int &num : nums)
        if (!(std::cin >> num))
            return 1;

    std::cout << "输入目标值 target (范围为 -10^9 到 10^9): ";
    if (!(std::cin >> target))
        return 1;

    Solution solution;
    const std::vector<int> result = solution.twoSum(nums, target);
    if (result.size() != 2)
        return 1;

    std::cout << "[" << result[0] << ", " << result[1] << "]\n";
    return 0;
}