class Solution:
    def maxProduct(self, nums: List[int]) -> int:
        N = len(nums)
        nums.sort()

        x = abs(nums[0] * nums[N - 1])
        y = abs(nums[0] * nums[1])
        z = abs(nums[N - 1] * nums[N - 2])

        return max(x, y, z) * 100000

