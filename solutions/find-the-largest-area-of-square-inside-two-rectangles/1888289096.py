class Solution:
    def largestSquareArea(self, bottomLeft: List[List[int]], topRight: List[List[int]]) -> int:
        """
        M1: again looks like binary search, 10^6 log 10^14 => pass (10^14 is max area of rectangle possible)

        intersecting area:
         (x1,y1) (x2,y2)
         (x3,y3) (x4,y4)

        M2: binary search not even required, if i can find min between every pair, just take max in end
        """

        n = len(bottomLeft)
     
        def area(i,j):
            if bottomLeft[j] < bottomLeft[i]: i,j = j,i
            x1,y1 = bottomLeft[i]
            x2,y2 = topRight[i]
            x3,y3 = bottomLeft[j]
            x4,y4 = topRight[j]
            if y3 > y1:
                dy = min(y2 - y3, y4 - y3, y2 - y1)
                dx = min(x2 - x3, x4 - x3, x2 - x1)
                # print(i,j, dx,dy)
                return max(min(dx,dy),0)
            else:
                dy = min(y4 - y1, y4 - y3, y2 - y1)
                dx = min(x2 - x3, x4 - x3, x2 - x1)
                # print(i,j, dx,dy)
                return max(min(dx,dy),0)
        ans = 0
        for i in range(n):
            for j in range(i+1,n):
                ans = max(ans, area(i,j)**2)
      
        return ans



        