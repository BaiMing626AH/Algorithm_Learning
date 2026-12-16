close all;
clear;
clc;
addpath(genpath(pwd));
fprintf('%s\n',input('', 's'));

fprintf('输入一个整数数组 nums 的大小 (2-100): \n');
numsSize = str2double(input('', 's'));
if ~isscalar(numsSize) || ~isfinite(numsSize) || numsSize ~= fix(numsSize) || numsSize < 2 || numsSize > 100
    fprintf('输入无效。\n');
    return;
end

nums = zeros(1, numsSize);
fprintf('输入整数数组 nums 的元素 (每个元素范围为 -10^9 到 10^9):\n');
for i = 1:numsSize
    value = str2double(input('', 's'));
    if ~isscalar(value) || ~isfinite(value) || value ~= fix(value) || value < -1e9 || value > 1e9
        fprintf('输入无效。\n');
        return;
    end
    nums(i) = value;
end

fprintf('输入目标值 target (范围为 -10^9 到 10^9): \n');
target = str2double(input('', 's'));
if ~isscalar(target) || ~isfinite(target) || target ~= fix(target) || target < -1e9 || target > 1e9
    fprintf('输入无效。\n');
    return;
end

solution = Solution();
rt = solution.two_sum(nums, target);
if isempty(rt)
    fprintf('未找到满足条件的两个元素。\n');
    return;
end

fprintf('[%d, %d]\n', rt(1), rt(2));