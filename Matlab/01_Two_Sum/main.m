close all; clear; clc;
addpath(genpath(pwd));

% 1) 读大小（要数字就不要 's'）
s = input('输入一个整数数组 nums 的大小 (2-100): ', 's');
fprintf('读到: [%s]  长度=%d  str2double=%g\n', s, numel(s), str2double(s));