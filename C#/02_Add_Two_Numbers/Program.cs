using System;
using System.Collections.Generic;
using System.Diagnostics.CodeAnalysis;

internal static class Program
{
    private const int MAX_DIGITS = 100;

    private static int Main()
    {
        using var input = readTokens().GetEnumerator();

        if (!readList(input, 1, out var first) || !readList(input, 2, out var second))
        {
            Console.Error.WriteLine($"输入无效：链表长度应为 1-{MAX_DIGITS}，每个节点必须是 0-9 的整数。");
            return 1;
        }

        var result = new Solution().AddTwoNumbers(first, second);
        Console.Write("[ ");
        for (ListNode? node = result; node != null; node = node.next)
        {
            Console.Write(node.val);
            if (node.next != null)
                Console.Write(", ");
        }
        Console.WriteLine(" ]");
        return 0;
    }

    private static bool readList(
        IEnumerator<string> input,
        int listNumber,
        [NotNullWhen(true)] out ListNode? list)
    {
        list = null;
        Console.Write($"请输入第 {listNumber} 个链表的长度 (1-{MAX_DIGITS})：");
        if (!input.MoveNext() || !int.TryParse(input.Current, out int size) || size < 1 || size > MAX_DIGITS)
            return false;

        Console.Write($"请输入 {size} 个数字 (0-9)，从个位开始，用空格分隔：");
        var dummy = new ListNode();
        var tail = dummy;
        for (int i = 0; i < size; i++)
        {
            if (!input.MoveNext() || !int.TryParse(input.Current, out int digit) || digit < 0 || digit > 9)
                return false;

            tail.next = new ListNode(digit);
            tail = tail.next;
        }

        list = dummy.next!;
        return true;
    }

    private static IEnumerable<string> readTokens()
    {
        while (Console.ReadLine() is { } line)
        {
            foreach (string token in line.Split((char[]?)null, StringSplitOptions.RemoveEmptyEntries))
                yield return token;
        }
    }
}
