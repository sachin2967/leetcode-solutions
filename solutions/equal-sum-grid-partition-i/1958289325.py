class Solution:
    def canPartitionGrid(self, grid: List[List[int]]) -> bool:
        """ just do what is asked """
        sm = 0; m = len(grid); n = len(grid[0])
        for i in range(m):
            for j in range(n): sm += grid[i][j]
        
        if sm%2 == 1: return False
        sr = 0
        for i in range(m-1):
            for j in range(n): sr += grid[i][j]
            if 2*sr == sm: return True
        sc = 0
        for j in range(n-1):
            for i in range(m): sc += grid[i][j]
            if 2*sc == sm: return True
        return False


        
        