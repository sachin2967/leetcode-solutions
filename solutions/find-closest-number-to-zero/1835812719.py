class Solution:
    def findClosestNumber(self, nums: List[int]) -> int:
        ans = 1e9
        for v in nums:
            if abs(v) <= abs(ans):
                if abs(v) == abs(ans): ans = max(v,ans)
                else: ans = v
        return ans
        