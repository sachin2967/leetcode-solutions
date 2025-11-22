class Solution:
    def minimumOperations(self, nums: List[int]) -> int:
        ans = 0
        for v in nums:
            if v%3 !=0: ans += 1
        return ans
        