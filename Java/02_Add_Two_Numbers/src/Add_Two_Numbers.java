import java.util.Scanner;
import java.util.StringJoiner;

import Lib.AddTwoNumbersSolution;
import Lib.AddTwoNumbersSolution.ListNode;

public class Add_Two_Numbers {
    private static final int MAX_DIGITS = 100;

    public static void main(String[] args) {
        try (Scanner scanner = new Scanner(System.in)) {
            ListNode first = readList(scanner, 1);
            ListNode second = first == null ? null : readList(scanner, 2);
            if (first != null && second != null) {
                ListNode result = new AddTwoNumbersSolution().addTwoNumbers(first, second);
                StringJoiner output = new StringJoiner(", ", "[ ", " ]");
                for (ListNode node = result; node != null; node = node.next) {
                    output.add(Integer.toString(node.val));
                }
                System.out.println(output);
                return;
            }
        }

        System.err.printf("输入无效：链表长度应为 1-%d，每个节点必须是 0-9 的整数。%n", MAX_DIGITS);
        System.exit(1);
    }

    private static ListNode readList(Scanner scanner, int listNumber) {
        System.out.printf("请输入第 %d 个链表的长度 (1-%d)：", listNumber, MAX_DIGITS);
        if (!scanner.hasNextInt()) {
            return null;
        }
        int size = scanner.nextInt();
        if (size < 1 || size > MAX_DIGITS) {
            return null;
        }

        System.out.printf("请输入 %d 个数字 (0-9)，从个位开始，用空格分隔：", size);
        ListNode dummy = new ListNode(0);
        ListNode tail = dummy;
        for (int i = 0; i < size; i++) {
            if (!scanner.hasNextInt()) {
                return null;
            }
            int digit = scanner.nextInt();
            if (digit < 0 || digit > 9) {
                return null;
            }
            tail.next = new ListNode(digit);
            tail = tail.next;
        }
        return dummy.next;
    }
}
