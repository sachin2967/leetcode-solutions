class Solution:
    def surfaceArea(self, grid: List[List[int]]) -> int:
        n = len(grid)
        ans = 0
        for i in range(n):
            for j in range(n):
                ans += 2*int(grid[i][j] > 0)
        
        #left right face area
        for i in range(n):
            l = 0
            for j in range(n):
                ans += abs(grid[i][j] - l)
                l = grid[i][j] 
            ans += l
        
        for j in range(n):
            l = 0
            for i in range(n):
                ans += abs(grid[i][j] - l)
                l = grid[i][j]
            ans += l
        return ans
            
        