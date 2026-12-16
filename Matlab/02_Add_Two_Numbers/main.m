close all;
clear;
clc;
addpath(genpath(pwd));
fprintf('%s\n',input('', 's'));

function head = readList(listNumber, maxDigits)
head = [];
fprintf('请输入第 %d 个链表的长度 (1-%d)：\n', listNumber, maxDigits);
text = strtrim(input("", 's'));
if isempty(regexp(text, '^[+-]?[0-9]+$', 'once'))
    return;
end
count = str2double(text);
if count < 1 || count > maxDigits
    return;
end

fprintf('请输入 %d 个数字 (0-9)，从个位开始，用空格分隔：\n', count);
tokens = strsplit(strtrim(input("", 's')));
if numel(tokens) ~= count || any(cellfun('isempty', regexp(tokens, '^[+-]?[0-9]+$', 'once')))
    return;
end
digits = str2double(tokens);
if any(digits < 0 | digits > 9)
    return;
end

for i = count:-1:1
    head = ListNode(digits(i), head);
end
end

MAX_DIGITS = 100;
first = readList(1, MAX_DIGITS);
second = [];
if ~isempty(first)
    second = readList(2, MAX_DIGITS);
end

if isempty(first) || isempty(second)
    fprintf(2, '输入无效：链表长度应为 1-%d，每个节点必须是 0-9 的整数。\n', MAX_DIGITS);
    return;
end

node = Add_Two_Numbers(first, second);
fprintf('[ ');
while ~isempty(node)
    fprintf('%d', node.val);
    node = node.next;
    if ~isempty(node)
        fprintf(', ');
    end
end
fprintf(' ]\n');
