class Solution:
    def projectionArea(self, grid: List[List[int]]) -> int:
        n = len(grid)
        
        ans = 0; 
        for i in range(n):
            for j in range(n):
                ans += int(grid[i][j] > 0)
        for i in range(n):
            ans += max(grid[i])
        for j in range(n):
            b = 0
            for i in range(n):
                b = max(b,grid[i][j])
            ans += b
        return ans
        
            
        