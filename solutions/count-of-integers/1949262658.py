class Solution:
    def count(self, num1: str, num2: str, min_sum: int, max_sum: int) -> int:
        """ 
        digit dp
        """
        mod = 10**9 + 7
        @cache 
        def rec(i, tight, sm, num):
            if i == len(num):
                return int(min_sum<=sm <=max_sum)
            
            limit = int(num[i]) if tight else 9
            a = 0
            for j in range(limit +1):
                ntight = tight & (1 if j == int(num[i]) else 0)
                a += rec(i+1,ntight, sm + j, num)
                a %= mod
            return a
        
        return (rec(0,1,0,num2) - rec(0,1,0,str(int(num1)-1)) + mod)%mod

