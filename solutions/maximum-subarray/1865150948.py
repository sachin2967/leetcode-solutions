class Solution:
    def maxSubArray(self, nums: List[int]) -> int:
        ans, s = -10**10,0
        for v in nums:
            s += v
            ans = max(ans, s)
            if s <0: s = 0
        return ans
    
        