class DSU:
    def __init__(self, n):
        sz = [1]*(n+1)
        par = [i for i in range(n+1)]

        def find(i):
            if i == par[i]: return i
            par[i] = find(par[i])
            return par[i]
        def merge(a,b):
            a = find(a); b = find(b)
            if a!=b:
                if sz[a] < sz[b]: a, b = b,a
                par[b] = a
                sz[a] += sz[b]
        self.find = find
        self.merge = merge
        self.sz = sz


class Solution:
    
    def maxActivated(self, points: list[list[int]]) -> int:
        """ 
        this looks like a DSU question, we want to group things in buckets
        but x and y can be till 10^9, so grouping on coords directly looks difficult


        max there can be n groups, lets create n groups, and using dict store for each x and y which group it belongs to
        """
        n = len(points); gx = defaultdict(int); gy = defaultdict(int)
        dsu = DSU(n)
        for i in range(n):
            x = points[i][0]; y = points[i][1]
            if gx[x] != 0 and gy[y]!=0:
                a = dsu.find(gx[x]); b = dsu.find(gy[y])
                dsu.merge(a,b)
                dsu.merge(dsu.find(a),i+1)
            elif gx[x] != 0:
                gy[y] = i + 1
                a = dsu.find(gx[x]); b = dsu.find(gy[y])
                dsu.merge(a,b)

            elif gy[y] != 0:
                gx[x] = i + 1
                a = dsu.find(gx[x]); b = dsu.find(gy[y])
                dsu.merge(a,b)
            else:
                gx[x] = i+1; gy[y] = i + 1
        
        sz = dsu.sz
        sz.sort()
        if sz[-1] == n: return sz[-1] + 1
        return sz[-1] + sz[-2] + 1
        


