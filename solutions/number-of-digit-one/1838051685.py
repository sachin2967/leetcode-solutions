class Solution:
    def countDigitOne(self, n: int) -> int:
        #Digit DP basic question
        s = str(n)
        L = len(s)

        @cache
        def rec(i, t,c):
            if i == L: return c

            limit = int(s[i]) if t else 9
            a = 0
            for j in range(limit+1):
                nt = t and int(j==limit)
                a += rec(i+1,nt, c + int(j==1))
            return a
        
        return rec(0,1,0)
                


        