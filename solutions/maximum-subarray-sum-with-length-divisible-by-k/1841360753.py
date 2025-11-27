class Solution:
    def maxSubarraySum(self, nums: List[int], k: int) -> int:
        n = len(nums)
        sm = 0
        sma = []
        #concept => similar to max sum sub array problem
        for i in range(n):
            sm += nums[i]
            if i - k>=0: sm -=nums[i-k]
            if i>=k-1:
                sma.append(sm)
        
        ans = -1e18
        i = 0 
        while i < k:
            sm = 0
            for j in range(i,len(sma),k):
                sm += sma[j]
                ans = max(ans, sm)
                if sm < 0: sm = 0
            i += 1
        return ans

         
        