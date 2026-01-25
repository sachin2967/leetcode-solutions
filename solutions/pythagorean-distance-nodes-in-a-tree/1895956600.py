import sys
sys.setrecursionlimit(6*10**7)
class Solution:
    def specialNodes(self, n: int, edges: List[List[int]], x: int, y: int, z: int) -> int:
        g = defaultdict(list)
        for u,v in edges:
            g[u].append(v)
            g[v].append(u)
        # print(g)
        def dfs(i,p,d):
            for n in g[i]:
                if n != p:
                    d[n] = d[i] + 1
                    dfs(n,i,d)
        dx = [10**9]*n;
        dy = [10**9]*n;
        dz = [10**9]*n;
        dx[x] = 0;dy[y] = 0;dz[z] = 0; 
        dfs(x,x,dx)
        dfs(y,y,dy)
        dfs(z,z,dz)
        # print(dx, dy,dz)
        ans = 0
        def check(i):
            l = [dx[i], dy[i], dz[i]]
            l.sort()
            return l[0]**2 + l[1]**2 == l[2]**2

        for i in range(n):
            ans += check(i)
        return ans
            
        