package Lib;

import java.util.HashMap;
import java.util.Map;

public class Solution {
    public int[] twoSum(int[] nums, int target) {
        Map<Integer, Integer> idx = new HashMap<>();

        for (int i = 0; i < nums.length; i++) {
            int t = target - nums[i];
            if (idx.containsKey(t)) {
                return new int[] { idx.get(t), i };
            }
            idx.putIfAbsent(nums[i], i);
        }

        return new int[0];
    }
}
