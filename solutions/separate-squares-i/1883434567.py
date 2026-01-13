class Solution:
    def separateSquares(self, squares: List[List[int]]) -> float:
        """ binary search on y. if y' is answer then area(y>=y') <=  totalarea//2"""
        area =0
        for _,_,l in squares: area += l*l
        def check(m):
            a = 0
            for x,y,l in squares:
                ny =  m if y < m else y
                nl = max(l + y - ny , 0)
                a += l* nl
            #print(m,a)
            return  a <= area/2

        lo = 0; hi = 1e9; ans = -1
        
        while abs(lo - hi)  > 1e-6:
            mid = (lo + hi)/2
            if check(mid):
                ans = mid 
                hi = mid
            else: lo = mid
        return ans
         
        