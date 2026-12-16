#include <iostream>
#include <vector>

#include "Lib/Add_Two_Numbers.h"

#define MAX_DIGITS 100

static bool readList(std::vector<ListNode> &nodes, int listNumber)
{
    int size;

    std::cout << "请输入第 " << listNumber << " 个链表的长度 (1-" << MAX_DIGITS << ")：";
    if (!(std::cin >> size) || size < 1 || size > MAX_DIGITS)
        return false;

    nodes.resize(size);
    std::cout << "请输入 " << size << " 个数字 (0-9)，从个位开始，用空格分隔：";
    for (int i = 0; i < size; i++)
    {
        if (!(std::cin >> nodes[i].val) || nodes[i].val < 0 || nodes[i].val > 9)
            return false;
        nodes[i].next = (i + 1 < size) ? &nodes[i + 1] : nullptr;
    }
    return true;
}

int main()
{
    std::vector<ListNode> first;
    std::vector<ListNode> second;

    if (!readList(first, 1) || !readList(second, 2))
    {
        std::cerr << "输入无效：链表长度应为 1-" << MAX_DIGITS << "，每个节点必须是 0-9 的整数。\n";
        return 1;
    }

    Solution solution;
    ListNode *result = solution.addTwoNumbers(first.data(), second.data());

    std::cout << "[ ";
    while (result != nullptr)
    {
        std::cout << result->val;
        ListNode *next = result->next;
        delete result;
        result = next;
        if (result != nullptr)
            std::cout << ", ";
    }
    std::cout << " ]\n";
    return 0;
}
