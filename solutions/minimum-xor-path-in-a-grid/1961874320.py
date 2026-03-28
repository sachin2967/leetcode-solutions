class Solution:
    def minCost(self, grid: list[list[int]]) -> int:
        m = len(grid); n = len(grid[0])
        ans = 10**6

        @cache
        def rec(i,j,c):
            nonlocal ans
            if i == m-1 and j == n - 1:
                ans = min(ans, c ^ grid[i][j])
            if i>=m or j >=n:
                return 10**6

            rec(i+1,j,c^grid[i][j])
            rec(i,j+1,c^grid[i][j])
            return 
        rec(0,0,0)
        rec.cache_clear()
        return ans

            
        