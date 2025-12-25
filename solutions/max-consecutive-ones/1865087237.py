class Solution:
    def findMaxConsecutiveOnes(self, nums: List[int]) -> int:
        ans, c = 0,0
        for v in nums:
            if v: 
                c += 1
                ans = max(ans, c)
            else: c = 0
        return ans

        