class Solution:
    def minAbsoluteDifference(self, nums: list[int]) -> int:
        n = len(nums)
        ans = 10**4
        for i in range(n):
            for j in range(n):
                if nums[i] == 1 and nums[j] == 2:
                    ans = min(ans, abs(i-j))
        return ans if ans != 10**4 else -1
        