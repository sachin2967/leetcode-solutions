class Solution:
    def minimumDifference(self, nums: List[int], k: int) -> int:
        n = len(nums)
        nums.sort()
        ans = 10**10
        for i in range(n-(k-1)):
            ans = min(ans, nums[i+k-1]-nums[i])
        return ans
        