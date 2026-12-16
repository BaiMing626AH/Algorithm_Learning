from __future__ import annotations


class ListNode:
    def __init__(self, val: int = 0, next: ListNode | None = None) -> None:
        self.val = val
        self.next = next


class Solution:
    def addTwoNumbers(self, l1: ListNode, l2: ListNode) -> ListNode:
        head = tail = ListNode()
        first: ListNode | None = l1
        second: ListNode | None = l2
        carry = 0

        while first is not None or second is not None or carry:
            total = carry
            if first is not None:
                total += first.val
                first = first.next
            if second is not None:
                total += second.val
                second = second.next

            carry, tail.val = divmod(total, 10)
            if first is not None or second is not None or carry:
                tail.next = ListNode()
                tail = tail.next

        return head
