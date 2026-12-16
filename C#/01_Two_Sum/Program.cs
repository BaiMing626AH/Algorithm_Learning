using System;

internal static class Program
{
    private const int MAX_DIGITS = 100;
    private static int Main()
    {
        Console.Write($"输入一个整数数组 nums 的大小 (2-{MAX_DIGITS}): ");
        if (!int.TryParse(Console.ReadLine(), out int numsSize) || numsSize < 2 || numsSize > MAX_DIGITS)
            return 1;

        Console.Write("输入整数数组 nums 的元素 (每个元素范围为 -10^9 到 10^9): ");
        string? numsInput = Console.ReadLine();
        if (numsInput is null)
            return 1;

        string[] numsTokens = numsInput.Split((char[]?)null, StringSplitOptions.RemoveEmptyEntries);
        if (numsTokens.Length != numsSize)
            return 1;

        int[] nums = new int[numsSize];
        for (int i = 0; i < nums.Length; i++)
        {
            if (!int.TryParse(numsTokens[i], out nums[i]))
                return 1;
        }

        Console.Write("输入目标值 target (范围为 -10^9 到 10^9): ");
        if (!int.TryParse(Console.ReadLine(), out int target))
            return 1;

        Solution solution = new Solution();
        int[] result = solution.TwoSum(nums, target);
        if (result.Length != 2)
            return 1;

        Console.WriteLine($"[{result[0]}, {result[1]}]");
        return 0;
    }
}
