class Solution:
    def minTimeToVisitAllPoints(self, points: List[List[int]]) -> int:
        n = len(points)
        ans = 0
        x,y = points[0][0],points[0][1]
        for i in range(1,n):
            dx = abs(points[i][0]-x)
            dy = abs(points[i][1]-y)
            ans += min(dx,dy) + abs(dx-dy)
            x = points[i][0]
            y = points[i][1]
        return ans



        