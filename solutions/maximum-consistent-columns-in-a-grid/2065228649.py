class Solution:
    def maxConsistentColumns(self, grid: List[List[int]], limit: int) -> int:
        m = len(grid); n = len(grid[0])
        con = [1]*n

        def check(i,j):
            for k in range(m):
                if abs(grid[k][i] - grid[k][j]) > limit: return False
            return True

        for i in range(n-2, -1, -1):
            for j in range(i+1,n):
                if check(i,j):
                    con[i] = max(con[j] + 1, con[i])

        return max(con)
        