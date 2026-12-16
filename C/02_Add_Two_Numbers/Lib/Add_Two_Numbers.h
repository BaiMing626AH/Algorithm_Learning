#ifndef ADD_TWO_NUMBERS_H
#define ADD_TWO_NUMBERS_H

struct ListNode
{
    int val;
    struct ListNode *next;
};

#ifdef __cplusplus

extern "C"
{
#endif

    struct ListNode *addTwoNumbers(struct ListNode *l1, struct ListNode *l2);

#ifdef __cplusplus
}

#endif
#endif