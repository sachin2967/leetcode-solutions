class Solution:
    def minRemoval(self, nums: List[int], k: int) -> int:
        """ mx <= mn*k"""
        n = len(nums)
        nums.sort()
        ans = n
        for i in range(n):
            j = bisect_right(nums,nums[i] * k)
            j -= 1
            ans = min(ans, n - (j - i + 1))
        return ans


        
        