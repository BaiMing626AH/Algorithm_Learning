from Lib.Two_Sum import Solution

def main() -> int:
    try:
        nums_size = int(input("输入一个整数数组 nums 的大小 (2-100): "))
    except ValueError:
        return 1

    if nums_size < 2 or nums_size > 100:
        return 1

    try:
        nums = [int(value) for value in input(
            "输入整数数组 nums 的元素 (每个元素范围为 -10^9 到 10^9): "
        ).split()]
    except ValueError:
        return 1

    if len(nums) != nums_size:
        return 1
    if any(num < -10**9 or num > 10**9 for num in nums):
        return 1

    try:
        target = int(input("输入目标值 target (范围为 -10^9 到 10^9): "))
    except ValueError:
        return 1

    if target < -10**9 or target > 10**9:
        return 1

    result = Solution().two_sum(nums, target)
    if len(result) != 2:
        return 1

    print(f"[{result[0]}, {result[1]}]")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())