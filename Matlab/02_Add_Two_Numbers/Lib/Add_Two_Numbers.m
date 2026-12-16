function result = Add_Two_Numbers(first, second)
    dummy = ListNode(0, []);
    tail = dummy;
    carry = 0;

    while ~isempty(first) || ~isempty(second) || carry ~= 0
        total = carry;
        if ~isempty(first)
            total = total + first.val;
            first = first.next;
        end
        if ~isempty(second)
            total = total + second.val;
            second = second.next;
        end

        tail.next = ListNode(mod(total, 10), []);
        tail = tail.next;
        carry = floor(total / 10);
    end
    result = dummy.next;
end
