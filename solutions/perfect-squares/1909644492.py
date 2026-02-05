class Solution:
    def numSquares(self, n: int) -> int:
        inf = 10**10

        @cache
        def rec(n):
            if n < 0: return inf
            if n == 0: return 0
            a = inf
            for i in range(1,isqrt(n)+1):
                if n >= i**2:
                    a = min(a, n//i**2 + rec(n - (n//i**2)*(i**2))) 
            return a
        return rec(n)

        