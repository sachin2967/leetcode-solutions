class Solution:
    def numberOfPaths(self, grid: List[List[int]], k: int) -> int:
        m , n = len(grid), len(grid[0])
        #idea: normal rec => dp
        mod = 10**9 + 7
        dp = [[[-1]*k for _ in range(n)] for _ in range(m)]   # store states in list, not dict

        def rec(i,j, s):
            if i == m - 1 and j == n - 1:
                if (s + grid[i][j])%k == 0: return 1
                else: return 0
            if i >=m or j >=n: return 0
            if dp[i][j][s] != -1:
                return dp[i][j][s]

            a = 0
            a += rec(i+1,j,(s + grid[i][j])%k)
            a %=mod
            a += rec(i,j+1,(s + grid[i][j])%k)
            a %=mod
            dp[i][j][s] = a
            return a
        
        return rec(0,0,0)