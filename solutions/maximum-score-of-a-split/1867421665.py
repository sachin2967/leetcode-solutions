class Solution:
    def maximumScore(self, nums: List[int]) -> int:
        n = len(nums)
        s = 0
        sf = [0]*n
        sf[n-1] = 10**12
        for i in range(n-2,-1,-1):
            sf[i] = min(sf[i+1], nums[i+1])

        ans = -10**12
        for i in range(n):
            s += nums[i]
            ans = max(ans,s - sf[i])
            
        return ans
        
        