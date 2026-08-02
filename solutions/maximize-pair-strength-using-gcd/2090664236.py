class Solution:
    def maxPairStrength(self, nums: list[int]) -> int:
        mn = 0
        n = len(nums)
        for u in nums:
            for v in nums:
                mn = max(mn, (u*v)//(gcd(u,v))**2)
        return mn
        