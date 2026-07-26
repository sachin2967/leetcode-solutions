import heapq
class Solution:
    def minCost(self, m: int, n: int, penalty: List[List[int]]) -> int:
        inf = 10**20
        dist = [[[inf]*2 for _ in range(n)] for _ in range(m)]

        h = []
        di = [1,0]; dj = [0,1]
        heapq.heappush(h,(1,1,(0,0)))
        dist[0][0][1] = 1
        while h:
            c, a, (i, j) = heapq.heappop(h)
            if c > dist[i][j][a]: continue

            par = 1 if a == 1 else -1
            np =  1 - a
            for k in range(2):
                ni = i + par*di[k]; nj = j + par*dj[k]   
                if 0 <= ni < m and 0<= nj <  n:
                    cst = (ni + 1)*(nj + 1)
                    
                    if dist[ni][nj][np] > c + cst:
                        dist[ni][nj][np] = c + cst
                        heapq.heappush(h,(dist[ni][nj][np],np,(ni,nj)))
                        

                ni = i - par*di[k]; nj = j - par*dj[k]   
                if 0<= ni < m and 0<= nj <  n:
                    cst = (ni + 1)*(nj + 1) + penalty[i][j]
                    if dist[ni][nj][np] > c + cst:
                        dist[ni][nj][np] = c + cst
                        heapq.heappush(h,(dist[ni][nj][np],np,(ni,nj)))
                
                if dist[i][j][np] > c + penalty[i][j]:
                        dist[i][j][np] = c + penalty[i][j]
                        heapq.heappush(h,(dist[i][j][np],np,(i,j)))

                
        return min(dist[m-1][n-1][0], dist[m-1][n-1][1])
                        
                        
            
        
        