#include <stdio.h>

#include "Lib/Two_Sum.h"

#define MAX_DIGITS 100

int main()
{
    int nums[MAX_DIGITS];
    int numsSize;
    int target;
    int *rt;

    printf("输入一个整数数组 nums 的 大小 (2-%d): ", MAX_DIGITS);
    if (scanf("%d", &numsSize) != 1 || numsSize < 2 || numsSize > MAX_DIGITS)
        return 1;
    printf("输入整数数组 nums 的元素 (每个元素范围为 -10^9 到 10^9): ");
    for (int i = 0; i < numsSize; i++)
        if (scanf("%d", &nums[i]) != 1)
            return 1;
    printf("输入目标值 target (范围为 -10^9 到 10^9): ");
    if (scanf("%d", &target) != 1)
        return 1;

    rt = twoSum(nums, numsSize, target, &numsSize);

    printf("[%d, %d]\n", rt[0], rt[1]);
    return 0;
}