class Solution:
    def count(self, num1: str, num2: str, min_sum: int, max_sum: int) -> int:
        """ 
        digit dp, using lo , hi 
        """
        mod = 10**9 + 7
        a = len(num1); b = len(num2); 
        for _ in range(b-a): num1 = '0' + num1
        @cache 
        def rec(i, lo,hi, sm):
            if i == b:
                return int(min_sum<=sm <=max_sum)
            
            llo = int(num1[i]) if lo else 0
            lhi = int(num2[i]) if hi else 9
            a = 0
            for j in range(llo, lhi+1):
                nlo = lo & (1 if j == int(num1[i]) else 0)
                nhi = hi & (1 if j == int(num2[i]) else 0)
                a += rec(i+1,nlo, nhi, sm + j)
                a %= mod
            return a
        return rec(0,1,1,0)

