class Solution:
    def maximizeSquareHoleArea(self, n: int, m: int, hBars: List[int], vBars: List[int]) -> int:
        """ 
        m1: treat both axis independent, and find all possible length possible in both x and y axis. then take common of both, and square it => TLE
        m2: hbars = [2,3] => max continous subarrray length = 2
            vbars = [2] => .....= 1
            ans = (min(2,1) + 1)**2
        """
        hBars.sort()
        mx = 0; p = -1; c = 0
        for v in hBars:
            if v == p + 1:
                p = v
                c+= 1
                mx = max(mx,c)
            else:
                p = v
                c = 1
                mx = max(mx,c)
        
        vBars.sort()
        my = 0; p = -1; c = 0
        for v in vBars:
            if v == p + 1:
                p = v
                c+= 1
                my = max(my,c)
            else:
                p = v
                c = 1
                my = max(my,c)
        # print(mx,my)
        # print(hBars, vBars)
        return (min(mx,my) + 1)**2

      

        