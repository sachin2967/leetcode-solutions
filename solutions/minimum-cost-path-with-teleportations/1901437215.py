class Solution:
    def minCost(self, grid: List[List[int]], K: int) -> int:
        """ just normal rec to dp 
            optimization: dp[k][p][q].. => requires  min dp[k-1][<=p][<=q]
            so we can find this and store it in a map/dict => and also compute prefix min
        """
        m = len(grid); n = len(grid[0]); inf = 10**20

        # @cache
        # def rec(i,j,k):
        #     if i == m - 1 and j == n - 1: return 0

        #     a = 10**9
        #     if k>0:
        #         for p in range(m):
        #             for q in range(n):
        #                 if (p,q) != (i,j) and grid[p][q] <= grid[i][j]:
        #                     a = min(a, rec(p,q,k-1))
        #     if i + 1 <m: a = min(a, grid[i+1][j] + rec(i+1,j,k))
        #     if j + 1<n: a = min(a, grid[i][j+1] + rec(i,j+1,k))
        #     return a
        # ans = rec(0,0,k)
        # rec.cache_clear()

        dp = [[[inf]*(n) for _ in range(m)] for _ in range(K+1)] #stupidity done on initialising this list
        mp = defaultdict(lambda : inf)
        for k in range(K+1):
            pre = []
            for i in range(m-1,-1,-1):
                for j in range(n-1,-1,-1):
                    if i == m - 1 and j == n - 1: dp[k][i][j] = 0
                    else: 
                        a = 10**9
                        #teleport
                        a = min(a, mp[grid[i][j]])


                        #normal move
                        if i + 1 <m: a = min(a, grid[i+1][j] + dp[k][i+1][j])
                        if j + 1 <n: a = min(a, grid[i][j+1] + dp[k][i][j+1])
                        dp[k][i][j] = a

            for i in range(m):
                for j in range(n):
                    mp[grid[i][j]] = min(mp[grid[i][j]], dp[k][i][j])
                    pre.append(grid[i][j])
            pre.sort()
            nn = len(pre)
            for i in range(nn-1):
                mp[pre[i+1]] = min(mp[pre[i]], mp[pre[i+1]])
            
            


            
        # print(dp)
        return dp[K][0][0]

        