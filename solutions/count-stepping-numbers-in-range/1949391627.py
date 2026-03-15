class Solution:
    def countSteppingNumbers(self, low: str, high: str) -> int:
        """ again solve by digit dp
    
        """
        a = len(low); b = len(high)
        for _ in range(b-a): low = '0' + low
        # print(low, high)
        mod = 10**9 + 7
        @cache
        def rec(i, lo, hi, prev): 
            if i == b:
                # print(i, lo, hi, prev)
                return 1 if prev != -1 else 0
            llo = int(low[i]) if lo else 0
            lhi = int(high[i]) if hi else 9
            ans = 0
           
            if prev != -1 and llo<=prev + 1<=lhi:
                nlo = lo & (1 if prev + 1 == int(low[i]) else 0)
                nhi = hi & (1 if prev + 1 == int(high[i]) else 0)
                ans += rec(i+1, nlo, nhi, prev+1)
            
            if prev != -1 and llo<=prev - 1<=lhi:
                nlo = lo & (1 if prev - 1 == int(low[i]) else 0)
                nhi = hi & (1 if prev - 1 == int(high[i]) else 0)
                ans += rec(i+1, nlo, nhi, prev - 1)

            if prev == -1:
                for j in range(llo, lhi+1):
                    nlo = lo & (1 if j == int(low[i]) else 0)
                    nhi = hi & (1 if j == int(high[i]) else 0)
                    ans += rec(i+1, nlo, nhi,-1 if j == 0 else j)

            ans %= mod
            return ans
        ans = rec(0,1,1,-1)
        ans %= mod
        rec.cache_clear()
        return ans
            

        