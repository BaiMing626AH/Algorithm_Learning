classdef ListNode < handle
    properties
        val
        next
    end

    methods
        function node = ListNode(val, next)
            node.val = val;
            node.next = next;
        end
    end
end
