class Solution:
    def findSafeWalk(self, grid: List[List[int]], h: int) -> bool:
        """ 
        Method 2: this is 0 - 1 BFS
        
        """
        m = len(grid); n = len(grid[0])
        dist = [[0]*n for _ in range(m)]
        dist[0][0] = h
        if grid[0][0] == 1: dist[0][0] -= 1

        q = deque()
        q.append((0,0))
     
        di = [+1,0,-1,0]; dj = [0,+1,0,-1]
        while q:
            i, j = q.popleft()
            for k in range(4):
                ni = i + di[k]; nj = j + dj[k]
                if 0<=ni<m and 0<=nj<n:
                    c = grid[ni][nj]
                    if dist[ni][nj] < dist[i][j] - c:
                        dist[ni][nj] = dist[i][j] - c
                        if c == 0:
                            q.appendleft((ni,nj))
                        else:
                            q.append((ni,nj))
                    
        # print(dist)
        return True if dist[m-1][n-1] >=1 else False



        