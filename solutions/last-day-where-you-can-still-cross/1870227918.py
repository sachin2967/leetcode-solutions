import sys
sys.setrecursionlimit(10**7)
class Solution:
    def latestDayToCross(self, r: int, c: int, cells: List[List[int]]) -> int:
        n = len(cells)
        lo, hi = 1, n
        ans = 0

        def dfs(si,sj,vis,g):
            vis[si][sj] = 1
            for di,dj in [(1,0),(0,1),(-1,0),(0,-1)]:
                i = si + di
                j = sj + dj
                if 0<=i< r and 0<=j<c and g[i][j]==0 and vis[i][j]==0:
                    dfs(i,j,vis,g)

        def check(mid):
            g = [[0]*c for _ in range(r)]
            for m in range(mid):
                i, j = cells[m]
                g[i-1][j-1] = 1
            
            vis = [[0]*c for _ in range(r)]
            for i in range(c):
                if vis[0][i] == 0 and g[0][i] == 0 :
                    dfs(0,i,vis,g)
            
            for i in range(c):
                if vis[r-1][i]: return True
            return False
                        
        while lo <= hi:
            mid = (lo + hi)//2
            if check(mid):
                ans = mid
                lo = mid + 1
            else: hi = mid - 1
        
        return ans
        