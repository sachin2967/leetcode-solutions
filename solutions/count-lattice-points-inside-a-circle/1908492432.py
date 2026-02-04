class Solution:
    def countLatticePoints(self, circles: List[List[int]]) -> int:
        
        st = set()

        def c(x,y,r):
            nonlocal st
            for nx in range(x-r,x+r+1):
                for ny in range(y-r,y+r+1):
                    if (nx-x)**2 + (ny-y)**2 <= r**2:
                        st.add((nx,ny))
        
        for x,y,r in circles:
            c(x,y,r)
        # print(st)
        return len(st)



        