class Solution:
    def numberOfSubmatrices(self, grid: List[List[str]]) -> int:
        """ 1000 x 1000 => 10^6 so we need to it in O(N^2)
            brute force: build CX, CY (prefix matrices) then i,j and check if they satisfy constraint
        """
        m = len(grid); n = len(grid[0])
        ans = 0
        CX = [[0] * (n+1) for _ in range(m+1)]
        CY = [[0] * (n+1) for _ in range(m+1)]
        for i in range(1,m+1):
            for j in range(1,n+1):
                CX[i][j] += int(grid[i-1][j-1] == 'X') + CX[i-1][j] + CX[i][j-1] - CX[i-1][j-1]
                CY[i][j] += int(grid[i-1][j-1] == 'Y') + CY[i-1][j] + CY[i][j-1] - CY[i-1][j-1]

                if CX[i][j] == CY[i][j] and CX[i][j] >0:
                    ans += 1
        return ans

        