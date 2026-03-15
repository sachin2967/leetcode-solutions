class Solution:
    def numberOfBeautifulIntegers(self, low: int, high: int, k: int) -> int:
        """ 
        digit dp, using lo and high\
        and just using one trick, to avoid 01,02,03,.....
        """
        high = str(high); low = str(low)
        b = len(high); a = len(low)
        for _ in range(b-a): low = '0' + low
    
        @cache
        def rec(i,lo,hi, rem, co, nz, f): #idx, lo, hi, remainder, count odd, no of preceding zeros, flag of non zero found or not
            if i == b:
                """ n - 1 - fnz +1 => n - fnz total size of no"""
                return rem%k==0 and co == ((b - nz)-co)

            llo = int(low[i]) if lo else 0
            lhi = int(high[i]) if hi else 9 #limit lo and limit high
           
            ans = 0
            for j in range(llo, lhi+1):
                nlo = lo & (1 if j == int(low[i]) else 0)
                nhi = hi & (1 if j == int(high[i]) else 0)
                nf = 1
                if f == 0 and j==0: nf = 0
                ans += rec(i+1,nlo,nhi,(rem*10 + j)%k, co + int(j%2 == 1),nz + 1 if nf ==0 and j==0 else nz,nf)
            return ans
        ans = rec(0,1,1,0,0,0,0)
        rec.cache_clear()
        return ans


        