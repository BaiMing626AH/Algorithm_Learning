#ifndef ADD_TWO_NUMBERS_H
#define ADD_TWO_NUMBERS_H

using namespace std;

struct ListNode
{
    int val = 0;
    ListNode *next = nullptr;
};

class Solution
{
public:
    ListNode *addTwoNumbers(const ListNode *l1, const ListNode *l2);
};

#endif
