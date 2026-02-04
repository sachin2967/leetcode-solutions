class Solution:
    def minAreaFreeRect(self, points: List[List[int]]) -> float:
        n = len(points); inf = 10**10
        ans = inf
        points.sort()
      
        def check(i,j,k,l):
            x1, y1 = points[i]
            x2, y2 = points[j]
            x3, y3 = points[k]
            x4, y4 = points[l]
            if ((y2 -y1) *(x4-x3) == (y4-y3) * (x2-x1)) and ((y2-y1) * (y1-y3) == -1 * (x2-x1) * (x1-x3)) and ((y2-y1) * (y2-y4) ==  -1 * (x2-x1) * (x2-x4)):
                return sqrt((x2-x1)**2 + (y2-y1)**2) * sqrt((x1-x3)**2 + (y1-y3)**2)
            return inf


        for i in range(n):
            for j in range(i+1,n):
                for k in range(j+1,n):
                    for l in range(k+1,n):
                        ans = min(ans,check(i,j,k,l))
        return ans if ans != inf else 0


        