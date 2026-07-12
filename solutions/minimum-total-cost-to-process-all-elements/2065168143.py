class Solution:
    def minimumCost(self, nums: list[int], k: int) -> int:
        n = len(nums);  mod = 10**9 + 7;
        c = 0; kk = k; t = 0
        for v in nums:
            if v > kk:
                tt = (v-kk)//k + int((v-kk)%k != 0)
                c += tt*t + tt*(tt+1)//2
                t += tt
                kk += tt*k
            kk -= v
        return c%mod
            
                
                

          
        return c % mod
                
            
            
        
        