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
            dx = max(min(x2,x4) - max(x1,x3),0)
            dy = max(min(y2,y4) - max(y1,y3),0)
            return min(dx,dy)
        
        ans = 0
        for i in range(n):
            for j in range(i+1,n):
                ans = max(ans, area(i,j)**2)
      
        return ans



        