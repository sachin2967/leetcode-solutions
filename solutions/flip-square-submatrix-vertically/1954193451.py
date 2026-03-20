class Solution:
    def reverseSubmatrix(self, grid: List[List[int]], x: int, y: int, k: int) -> List[List[int]]:
        m = len(grid); n =  len(grid[0])
        for i in range(x,x+(k+1)//2):
            for j in range(y,y+k):
                grid[i][j], grid[x + k  - 1 - (i-x)][j] = grid[x + k  - 1 - (i-x)][j] , grid[i][j]
        return grid

        