from __future__ import annotations

import sys
from collections.abc import Iterator

from Lib.Add_Two_Numbers import ListNode, Solution

MAX_DIGITS = 100


def readInt(tokens: Iterator[str]) -> int:
    try:
        return int(next(tokens))
    except (StopIteration, ValueError) as error:
        raise ValueError from error


def readList(tokens: Iterator[str], list_number: int) -> ListNode:
    print(f"请输入第 {list_number} 个链表的长度 (1-{MAX_DIGITS})：", end="", flush=True)
    size = readInt(tokens)
    if not 1 <= size <= MAX_DIGITS:
        raise ValueError

    print(f"请输入 {size} 个数字 (0-9)，从个位开始，用空格分隔：", end="", flush=True)
    dummy = ListNode()
    tail = dummy
    for _ in range(size):
        digit = readInt(tokens)
        if not 0 <= digit <= 9:
            raise ValueError
        tail.next = ListNode(digit)
        tail = tail.next
    return dummy.next  # type: ignore[return-value]


def main() -> int:
    tokens = (token for line in sys.stdin for token in line.split())
    try:
        first = readList(tokens, 1)
        second = readList(tokens, 2)
    except ValueError:
        print(
            f"输入无效：链表长度应为 1-{MAX_DIGITS}，每个节点必须是 0-9 的整数。",
            file=sys.stderr,
        )
        return 1

    result = Solution().addTwoNumbers(first, second)
    digits: list[str] = []
    node: ListNode | None = result
    while node is not None:
        digits.append(str(node.val))
        node = node.next

    print("[ " + ", ".join(digits) + " ]")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
