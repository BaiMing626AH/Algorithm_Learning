#include <stdlib.h>
#include "Add_Two_Numbers.h"

struct ListNode *addTwoNumbers(struct ListNode *l1, struct ListNode *l2)
{
    struct ListNode dummy = {0, NULL};
    struct ListNode *temp = &dummy;
    int carry = 0;
    while (l1 || l2 || carry)
    {
        int sum = carry;
        if (l1)
        {
            sum += l1->val;
            l1 = l1->next;
        }
        if (l2)
        {
            sum += l2->val;
            l2 = l2->next;
        }
        temp->next = (struct ListNode *)malloc(sizeof *temp);
        temp = temp->next;
        temp->val = sum % 10;
        carry = sum / 10;
    }
    temp->next = NULL;
    return dummy.next;
}