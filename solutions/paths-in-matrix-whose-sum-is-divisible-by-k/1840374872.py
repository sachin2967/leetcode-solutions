class Solution:
    def numberOfPaths(self, grid: List[List[int]], k: int) -> int:
        m , n = len(grid), len(grid[0])
        #idea: normal rec => dp
        mod = 10**9 + 7
        @cache
        def rec(i,j, s):
            if i == m - 1 and j == n - 1:
                if (s + grid[i][j])%k == 0: return 1
                else: return 0
            if i >=m or j >=n: return 0

            a = 0
            a += rec(i+1,j,(s + grid[i][j])%k)
            a %=mod
            a += rec(i,j+1,(s + grid[i][j])%k)
            a %=mod
            return a
        a = rec(0,0,0)
        rec.cache_clear()
        return a