class Solution:
    def minAreaRect(self, points: List[List[int]]) -> int:
        """ 

        (x1,y2)      (x2,y2)


        (x1,y1)      (x2,y1)
        """
        n = len(points)
        mp = defaultdict(int)
        for i in range(n):
                mp[(points[i][0], points[i][1])] += 1
        
        ans = 10**10
        for i in range(n):
            for j in range(n):
                x1, y1 = points[i]
                x2, y2 = points[j]
                if x1 == x2 or y1 == y2: continue

                if (mp[(x1,y2)] > 0 and mp[(x2,y1)] >0): ans = min(ans, (abs(x1-x2)*abs(y1-y2)))
        return ans if ans != 10**10 else 0
            






        