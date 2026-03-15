class Solution:
    def atMostNGivenDigitSet(self, digits: List[str], n: int) -> int:
        """ digit dp """
        n = str(n);b = len(n)
        @cache
        def rec(i, t,f): #f for flag, i.e. to add leading zeros
            if i == b:
                return f!=0
            
            l = int(n[i]) if t else 9
           
            ans = 0
            if f == 0:
                nt = t & (1 if "0" == int(n[i]) else 0) 
                ans += rec(i+1,nt,0)
            for j in digits:
                if int(j) > l: continue
                nt = t & (1 if int(j) == int(n[i]) else 0) 
                ans += rec(i+1, nt,1)
            return ans
        return rec(0,1,0)
        

