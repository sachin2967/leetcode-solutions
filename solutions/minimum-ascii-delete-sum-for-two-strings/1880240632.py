import sys
sys.setrecursionlimit(10**7)
class Solution:
    def minimumDeleteSum(self, s1: str, s2: str) -> int:
        n = len(s1); m = len(s2)
        """
        normal 2 string dp
        """
        @cache
        def rec(i , j):
            if i >= n and j >= m: return 0
            if i >=n or j >=m:
                a = 0
                for k in range(i,n): a += ord(s1[k])
                for k in range(j,m): a += ord(s2[k])
                return a
            
            a = 10**10
            if s1[i] ==  s2[j]: a = rec(i+1,j+1)
            a = min(a, ord(s1[i]) + rec(i+1,j))
            a = min(a, ord(s2[j]) + rec(i,j+1))
            return a
        
        return rec(0,0)
        