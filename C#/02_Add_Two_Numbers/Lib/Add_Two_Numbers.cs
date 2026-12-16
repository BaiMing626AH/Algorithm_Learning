public class ListNode
{
    public int val;
    public ListNode? next;

    public ListNode(int val = 0, ListNode? next = null)
    {
        this.val = val;
        this.next = next;
    }
}

public class Solution
{
    public ListNode AddTwoNumbers(ListNode l1, ListNode l2)
    {
        var dummy = new ListNode();
        var tail = dummy;
        ListNode? p = l1;
        ListNode? q = l2;
        int carry = 0;

        while (p != null || q != null || carry != 0)
        {
            int sum = (p?.val ?? 0) + (q?.val ?? 0) + carry;
            tail.next = new ListNode(sum % 10);
            tail = tail.next;
            carry = sum / 10;

            p = p?.next;
            q = q?.next;
        }

        return dummy.next!;
    }
}