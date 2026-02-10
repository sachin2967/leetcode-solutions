class Solution:
    def longestBalanced(self, nums: List[int]) -> int:
        n = len(nums)
        ans  = 0
        for i in range(n):
            so = set(); se = set()
            for j in range(i,n):
                if nums[j]%2 == 0:
                    se.add(nums[j])
                else:
                    so.add(nums[j])
                
                if len(se) == len(so):
                    ans = max(ans, j - i + 1)
        return ans

        