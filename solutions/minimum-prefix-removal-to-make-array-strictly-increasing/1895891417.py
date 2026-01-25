class Solution:
    def minimumPrefixLength(self, nums: List[int]) -> int:
        n = len(nums)
        ans = 0
        for i in range(n-2,-1,-1):
            if nums[i] < nums[i+1]:
                ans += 1
            else: break
        return n - ans -1
        