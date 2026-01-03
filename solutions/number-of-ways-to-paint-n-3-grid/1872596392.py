import sys
sys.setrecursionlimit(10**7)
class Solution:
    def numOfWays(self, n: int) -> int:
        mod = 10**9 + 7

        @cache
        def rec(i,f):
            if i == 0: return 1
            if f == 0: return 2*rec(i-1,0)%mod + 2*rec(i-1,1)%mod
            elif f == 1: return 2*rec(i-1,0)%mod + 3*rec(i-1,1)%mod
        ans = 6*rec(n-1,1) + 6*rec(n-1,0)
        ans%= mod
        return ans
        
        