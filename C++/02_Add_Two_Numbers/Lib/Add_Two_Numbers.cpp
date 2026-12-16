#include "Add_Two_Numbers.h"

ListNode *Solution::addTwoNumbers(const ListNode *l1, const ListNode *l2)
{
    ListNode dummy;
    ListNode *temp = &dummy;
    int carry = 0;

    while (l1 != nullptr || l2 != nullptr || carry != 0)
    {
        int sum = carry;
        if (l1 != nullptr)
        {
            sum += l1->val;
            l1 = l1->next;
        }
        if (l2 != nullptr)
        {
            sum += l2->val;
            l2 = l2->next;
        }

        temp->next = new ListNode;
        temp = temp->next;
        temp->val = sum % 10;
        carry = sum / 10;
    }

    return dummy.next;
}
