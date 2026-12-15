#ifndef __TWO_SUM_H__
#define __TWO_SUM_H__
#ifdef __cplusplus

extern "C"
{
#endif

#define NUMS_LEN(x) (sizeof(x) / sizeof((x)[0]))

    int *twoSum(int *nums, int numsSize, int target, int *returnSize);

#ifdef __cplusplus
}

#endif
#endif
