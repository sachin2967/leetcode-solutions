class Solution:
    def maximumSafenessFactor(self, grid: List[List[int]]) -> int:
        n = len(grid)
        inf = 10**20
        dist = [[inf] * n for _ in range(n)]
        q = deque()
        for i in range(n):
            for j in range(n):
                if grid[i][j] == 1:
                    dist[i][j] = 0
                    q.append((i,j))
        di = [+1,0,-1,0]; dj = [0,+1,0,-1]
        while q:
            i, j = q.popleft()
            for k in range(4):
                ni = i + di[k]; nj = j + dj[k]
                if 0<= ni < n and 0 <= nj < n:
                    if dist[ni][nj] > dist[i][j] + 1:
                        dist[ni][nj] = dist[i][j] + 1
                        q.append((ni,nj))
        
        
        
        def check(mid):
            vis = [[0] * n for _ in range(n)]
            def dfs(i, j, mid):
                vis[i][j] = 1
                for k in range(4):
                    ni = i + di[k]; nj = j + dj[k]
                    if 0<= ni < n and 0 <= nj < n and dist[ni][nj] >=mid and not vis[ni][nj]:
                        dfs(ni,nj,mid)
            
            if dist[0][0] >= mid: dfs(0,0,mid)
            return True if vis[n-1][n-1] == 1 else False
                   
        
        lo = 0; hi = 1000; ans = -1
        while lo <= hi:
            mid = (lo + hi)//2
            if check(mid):
                ans = mid
                lo = mid + 1
            else:
                hi = mid - 1
        return ans



        