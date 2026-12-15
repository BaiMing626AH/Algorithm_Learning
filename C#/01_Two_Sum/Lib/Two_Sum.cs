public class Solution
{
    public int[] TwoSum(int[] nums, int target)
    {
        Dictionary<int, int> idx = new Dictionary<int, int>();
        for (int i = 0; i < nums.Length; i++)
        {
            int t = target - nums[i];
            if (idx.ContainsKey(t) && idx[t] != i)
            {
                return new int[] { i, idx[t] };
            }
            if (!idx.ContainsKey(nums[i]))
            {
                idx.Add(nums[i], i);
            }
        }
        return Array.Empty<int>();
    }
}