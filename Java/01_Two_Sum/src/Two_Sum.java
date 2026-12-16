import java.util.Scanner;

import Lib.TwoSum;

public class Two_Sum {
    private static final int MAX_DIGITS = 100;

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.printf("输入一个整数数组 nums 的大小 (2-%d): ", MAX_DIGITS);
        if (!scanner.hasNextInt()) {
            return;
        }
        int numsSize = scanner.nextInt();
        if (numsSize < 2 || numsSize > MAX_DIGITS) {
            return;
        }

        int[] nums = new int[numsSize];
        System.out.print("输入整数数组 nums 的元素 (每个元素范围为 -10^9 到 10^9): ");
        for (int i = 0; i < numsSize; i++) {
            if (!scanner.hasNextInt()) {
                return;
            }
            nums[i] = scanner.nextInt();
            if (nums[i] < -1_000_000_000 || nums[i] > 1_000_000_000) {
                return;
            }
        }

        System.out.print("输入目标值 target (范围为 -10^9 到 10^9): ");
        if (!scanner.hasNextInt()) {
            return;
        }
        int target = scanner.nextInt();
        if (target < -1_000_000_000 || target > 1_000_000_000) {
            return;
        }

        int[] result = new TwoSum().twoSum(nums, target);
        if (result.length == 2) {
            System.out.printf("[%d, %d]%n", result[0], result[1]);
        }

        scanner.close();
    }
}
