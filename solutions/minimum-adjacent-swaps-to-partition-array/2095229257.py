class Solution:
    def minAdjacentSwaps(self, nums: list[int], a: int, b: int) -> int:
        """ 
        first we can find length of each segement, p , q, r 
        
        """
        n = len(nums); mod = 10**9 + 7
        ans = 0
        l = 0; m = 0; r = 0
        for i in range(n):
            if nums[i]<a:
                ans += m + r
                l += 1
            elif a<=nums[i]<=b:
                ans += r
                m += 1
            else:
                r += 1
        return ans % mod

        
        
                
            
            
        
        