class Solution:
    def countPoints(self, points: List[List[int]], queries: List[List[int]]) -> List[int]:
        """ 500*500 => 2.5 * 10^5 """
        def c(x,y,r):
            cnt = 0
            for xi,yi in points:
                if (x-xi)**2 + (y-yi)**2 <= r**2: cnt += 1
            return cnt
        ans = []
        for x,y,r in queries:
            ans.append(c(x,y,r))
        return ans
        