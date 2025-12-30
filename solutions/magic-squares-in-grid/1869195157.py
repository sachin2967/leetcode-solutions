class Solution:
    def numMagicSquaresInside(self, grid: List[List[int]]) -> int:
        n, m = len(grid), len(grid[0])
        ans = 0
        def check(i,j):
            a1 = sum(grid[i][j:j+3])
            a2 = sum(grid[i+1][j:j+3])
            a3 = sum(grid[i+2][j:j+3])
            b1 = grid[i][j] + grid[i+1][j] + grid[i+2][j]
            b2 = grid[i][j+1] + grid[i+1][j+1] + grid[i+2][j+1]
            b3 = grid[i][j+2] + grid[i+1][j+2] + grid[i+2][j+2]
            c1 = grid[i][j] + grid[i+1][j+1] + grid[i+2][j+2]
            c2 = grid[i+2][j] + grid[i+1][j+1] + grid[i][j+2]
            st = set()
            for k in range(i,i+3):
                for l in range(j,j+3):
                    if 0<grid[k][l]<10 :st.add(grid[k][l])
            return (a1 == a2 == a3 == b1 == b2 == b3 == c1 == c2) and len(st) == 9
           
        for i in range(n-2):
            for j in range(m-2):
                if check(i,j):
                    ans += 1
        return ans
        