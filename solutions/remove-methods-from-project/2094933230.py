class Solution:
    def remainingMethods(self, n: int, k: int, inv: List[List[int]]) -> List[int]:
        g = defaultdict(list)
        for u , v in inv:
            g[u].append(v)
        vis = [0]*n
       
        def dfs(sc):
            vis[sc] = 1
            for u in g[sc]:
                if not vis[u]:
                    dfs(u)
                
        dfs(k)
        f = True
        ans = []
        for u,v in inv:
            if vis[u] != vis[v]:
                f = False
        if not f:
            ans = [ i for i in range(n)]
            return ans
        else:
            ans = [i  for i in range(n) if vis[i] == 0]
            return ans

        