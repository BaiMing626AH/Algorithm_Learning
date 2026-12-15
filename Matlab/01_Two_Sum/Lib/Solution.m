classdef Solution
    methods
        function result = two_sum(~, nums, target)
            % MATLAB 索引从 1 开始，返回的下标是 1-based
            idx = containers.Map('KeyType', 'double', 'ValueType', 'double');
            for j = 1:numel(nums)
                t = target - nums(j);
                if isKey(idx, t)
                    result = [idx(t), j];
                    return;
                end
                if ~isKey(idx, nums(j))
                    idx(nums(j)) = j;
                end
            end
            result = [];
        end
    end
end