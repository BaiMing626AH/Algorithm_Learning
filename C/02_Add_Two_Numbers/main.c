#include <stdio.h>
#include <stdlib.h>
#include "Lib/Add_Two_Numbers.h"

#define MAX_DIGITS 100

static int readList(struct ListNode nodes[], int listNumber)
{
    int size;

    printf("请输入第 %d 个链表的长度 (1-%d)：", listNumber, MAX_DIGITS);
    if (scanf("%d", &size) != 1 || size < 1 || size > MAX_DIGITS)
        return 0;

    printf("请输入 %d 个数字 (0-9)，从个位开始，用空格分隔：", size);
    for (int i = 0; i < size; i++)
    {
        if (scanf("%d", &nodes[i].val) != 1 || nodes[i].val < 0 || nodes[i].val > 9)
            return 0;
        nodes[i].next = (i + 1 < size) ? &nodes[i + 1] : NULL;
    }
    return 1;
}

int main(void)
{
    struct ListNode first[MAX_DIGITS];
    struct ListNode second[MAX_DIGITS];

    if (!readList(first, 1) || !readList(second, 2))
    {
        fprintf(stderr, "输入无效：链表长度应为 1-%d，每个节点必须是 0-9 的整数。\n", MAX_DIGITS);
        return 1;
    }

    struct ListNode *result = addTwoNumbers(first, second);
    printf("[ ");
    while (result != NULL)
    {
        printf("%d", result->val);
        struct ListNode *next = result->next;
        free(result);
        result = next;
        if (result != NULL)
            printf(", ");
    }
    printf(" ]\n");
    return 0;
}
