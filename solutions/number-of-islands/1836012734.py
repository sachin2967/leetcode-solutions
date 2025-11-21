class Solution:
    def numIslands(self, grid: List[List[str]]) -> int:
        m , n = len(grid), len(grid[0])
        vis = [[0]*n for _ in range(m)]
        ans = 0
        drn = [(0,1),(1,0),(0,-1),(-1,0)]
        def dfs(si,sj):
            vis[si][sj] = 1 
            for di,dj in drn:
                ni = si + di
                nj = sj + dj
                if ni>=0 and ni<m and nj>=0 and nj<n and not vis[ni][nj] and grid[ni][nj]=='1':
                    dfs(ni,nj)
        
        for i in range(m):
            for j in range(n):
                if not vis[i][j] and grid[i][j]=='1':
                    ans +=1
                    dfs(i,j)
        
        return ans


        