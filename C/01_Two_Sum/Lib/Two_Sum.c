#include "Two_Sum.h"
#include <stdio.h>
#include <stdlib.h>
#include "uthash.h"

// 哈希表的节点结构体
// num: 存储数组中的元素值
// idx: 存储该元素在数组中的下标
// hh: 哈希表的句柄，用于 uthash 库管理哈希表
typedef struct
{
    int num;
    int idx;
    UT_hash_handle hh;
} HashEntry;

// twoSum 函数实现
// 参数:
// nums: 输入的整数数组
// numsSize: 数组的大小
// target: 目标和
// returnSize: 返回结果数组的大小
// 返回值: 返回一个包含两个下标的数组，表示找到的两个数的下标
int *twoSum(int *nums, int numsSize, int target, int *returnSize)
{
    HashEntry *idx_map = NULL;
    HashEntry *temp;
    for (int j = 0; j < NUMS_LEN(nums); j++)
    {
        int t = target - nums[j];
        HASH_FIND_INT(idx_map, &t, temp);
        if (temp)
        {
            int *ans = (int *)malloc(2 * sizeof(int));
            *returnSize = 2;
            ans[0] = temp->idx;
            ans[1] = j;
            HashEntry *tmp;
            HASH_ITER(hh, idx_map, temp, tmp)
            {
                HASH_DEL(idx_map, temp);
                free(temp);
            }
            return ans;
        }
        HASH_FIND_INT(idx_map, &nums[j], temp);
        if (temp == NULL)
        {
            temp = (HashEntry *)malloc(sizeof(HashEntry));
            temp->num = nums[j];
            temp->idx = j;
            HASH_ADD_INT(idx_map, num, temp);
        }
    }
    return NULL;
}