class Solution:
    def arrayChange(self, nums: list[int], operations: list[list[int]]) -> list[int]:
        index = {}

        for i in range(len(nums)):
            index[nums[i]] = i

        for op in operations:
            x = op[0]
            y = op[1]

            cur_idx = index[x]
            nums[cur_idx] = y
            del index[x]
            index[y] = cur_idx

        return nums