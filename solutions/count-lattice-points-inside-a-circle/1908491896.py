class Solution:
    def countLatticePoints(self, circles: List[List[int]]) -> int:
        
        st = set()

        def c(x,y,r):
            nonlocal st
            for i in range(r+1):
                for j in range(r+1):
                    for dx,dy in [(0,0),(1,0),(0,1),(-1,0),(0,-1),(1,1),(-1,-1),(1,-1),(-1,1)]:
                        nx = x + dx*i; ny = y + j * dy
                        if (nx-x)**2 + (ny-y)**2 <= r**2:
                            st.add((nx,ny))
        
        for x,y,r in circles:
            c(x,y,r)
        # print(st)
        return len(st)



        