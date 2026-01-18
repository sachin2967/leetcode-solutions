class Solution:
    def largestMagicSquare(self, grid: List[List[int]]) -> int:
        """
        brute force => n^2 * n * n
        check function => O(n), use prefix sum over both axes
        """
        ans = 0
        m = len(grid);n = len(grid[0])
        px = deepcopy(grid); py = deepcopy(grid)
        for i in range(m):
            for j in range(1,n):
                px[i][j] += px[i][j-1]
        for j in range(n):
            for i in range(1,m):
                py[i][j] += py[i-1][j]
    
        def check(i,j,k):
            sx = px[i][j+k-1] - (px[i][j-1] if j - 1 >=0 else 0)
            # print(i,j,k,sx)
            for l in range(i,i+k):
                s = px[l][j+k-1] - (px[l][j-1] if j - 1 >=0 else 0)
                if s != sx: return False
        
            for l in range(j,j+k):
                s = py[i+k-1][l] - (py[i-1][l] if i - 1 >=0 else 0)
                if s != sx: return False
            
            d = 0
            for l in range(k):
                d += grid[i+l][j+l]
         
            if d != sx: return False
            d = 0
            for l in range(k):
                d += grid[i+k-1-l][j+l]
          
            if d != sx: return False

            return True

        for k in range(1,min(m,n)+1):
            for i in range(m-k+1):
                for j in range(n-k+1):
                    if check(i,j,k): ans = max(ans, k)
        
        return ans



        