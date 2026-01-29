class Solution:
    def minCost(self, grid: List[List[int]], k: int) -> int:
        m,n =len(grid),len(grid[0])
        dist = [[float("inf")]*(k+1) for _ in range(m*n)]
        for i in range(k+1):
            dist[0][i]=0
        q=[(0,0,0,0)]
        arr = sorted([(grid[i][j],i,j) for i in range(m) for j in range(n)])
        used=[0]*(k+1)
        while q:
            c,t,i,j = heappop(q)
            if i==m-1 and j==n-1:
                return c
            ind=i*n+j
            if c>dist[ind][t]:
                continue
            if i<m-1 and c+grid[i+1][j]<dist[(i+1)*n+j][t]:
                dist[ind+n][t]=c+grid[i+1][j]
                heappush(q,(dist[ind+n][t],t,i+1,j))
            if j<n-1 and c+grid[i][j+1]<dist[ind+1][t]:
                dist[ind+1][t]=c+grid[i][j+1]
                heappush(q,(dist[ind+1][t],t,i,j+1))
            if t+1<=k:
                idx=bisect_right(arr,grid[i][j],key=lambda x:x[0])
                while used[t]<idx:
                    _,row,col = arr[used[t]]
                    if c<dist[row*n+col][t+1]:
                        for st in range(t+1,k+1):
                            dist[row*n+col][st]=c
                        heappush(q,(c,t+1,row,col))
                    used[t]+=1
        return -1