class Solution:
    def countSubmatrices(self, grid: List[List[int]], k: int) -> int:
        """ just build prefix sum of grid"""
        m = len(grid); n = len(grid[0])
        ans = 0
        pre = [[0]*(n+1) for _ in range(m+1)]
        for i in range(1,m+1):
            for j in range(1,n+1):
                pre[i][j] += grid[i-1][j-1] + pre[i-1][j] + pre[i][j-1] - pre[i-1][j-1]
                if pre[i][j] <=k:
                    ans += 1
        return ans
        

        