class Solution:
    def longestArithmetic(self, nums: List[int]) -> int:
        pre = [(1, nums[0]), (2, nums[0] - nums[1])]
        for i in range(2, len(nums), 1):
            cur_diff = nums[i - 1] - nums[i]
            
            if cur_diff == pre[-1][1]:
                cur_len = pre[-1][0]
                pre.append((cur_len + 1, cur_diff))

            else:
                pre.append((2, cur_diff))
        
        N = len(nums)
        suf = [0] * N
        suf[N - 1] = (1, nums[N - 1])
        suf[N - 2] = (2, nums[N - 2] - nums[N - 1])

        for i in range(N - 3, -1, -1):
            cur_diff = nums[i] - nums[i + 1]

            if cur_diff == suf[i + 1][1]:
                cur_len = suf[i + 1][0]
                suf[i] = (cur_len + 1, cur_diff)

            else:
                suf[i] = (2, cur_diff)

        ans = 3
        for i in range(1, N - 1, 1):
            if i == 1:
                diff = nums[0] - nums[2]
                if suf[2][1] * 2 == diff:
                    ans = max(ans, suf[2][0] + 2)

                ans = max(ans, suf[1][0] + 1)
                continue

            if i == N - 2:
                diff = nums[N - 3] - nums[N - 1]
                if pre[N - 3][1] * 2 == diff:
                    ans = max(ans, pre[N - 3][0] + 2)
                
                ans = max(ans, pre[N - 2][0] + 1)
                continue

            ans = max(ans, pre[i][0] + 1, suf[i][0] + 1)
            
            diff = nums[i - 1] - nums[i + 1]
            if (pre[i - 1][1] == suf[i + 1][1] and pre[i - 1][1] * 2 == diff):
                ans = max(ans, pre[i - 1][0] + suf[i + 1][0] + 1)

            if pre[i - 1][1] * 2 == diff:
                ans = max(ans, pre[i - 1][0] + 2)

            if suf[i + 1][1] * 2 == diff:
                ans = max(ans, suf[i + 1][0] + 2)

        return ans

