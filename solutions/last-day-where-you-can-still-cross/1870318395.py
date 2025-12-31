class Solution:
    def latestDayToCross(self, r: int, c: int, cells: List[List[int]]) -> int:
        #method 2
        n, ans  = len(cells), 0
        m = r*c
        par = [ i for i in range(m+2)]
        sz = [0]*(m+2)
        sz[m] = 1
        sz[m+1] = 1
        def find(x):
            if x == par[x]: return x
            par[x] = find(par[x])
            return par[x] 
        
        def merge(a,b):
            a, b = find(a), find(b)
            if a!=b:
                if sz[b] > sz[a]: a,b = b,a
                sz[a] += sz[b]
                par[b] = a
        ans = 0
        for i,j in cells[::-1]:
            i, j = i -1 , j - 1
            sz[i*c+j] = 1
            for di, dj in [(1,0),(0,1),(-1,0),(0,-1)]:
                ni, nj  = (i) + di, (j) + dj
                if 0<= ni <r and 0<=nj<c and sz[ni*c+nj]:
                    merge(i*c + j, ni*c + nj)
            
            if i == 0:
                merge(i*c + j, m)
            elif i == r -  1:
                merge(i*c + j, m+1)
            ans += 1
            if find(m) == find(m+1):
                break

        return  n - ans
        