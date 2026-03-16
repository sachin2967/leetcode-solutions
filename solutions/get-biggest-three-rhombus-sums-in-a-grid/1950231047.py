class Solution:
    def getBiggestThree(self, grid: List[List[int]]) -> List[int]:
        """ side length k
                   i,j
            
            i+k,j-k        i+k,j+k

                  i+2k,j
        
        so n^2 (iterate) * n (length) * (n) (sum) => n^4 => pass
        """
        m = len(grid); n = len(grid[0])
        ans = set()
        for i in range(m):
            for j in range(n):
                ans.add(grid[i][j])
                for k in range(min(m,n)):
                    if i + 2*k < m and j - k >=0 and j + k < n:
                        sm = 0
                        for l in range(k):
                            sm += grid[i+l][j+l]
                            sm += grid[i+k+l][j+k-l]
                            sm += grid[i+2*k-l][j-l]
                            sm += grid[i+k-l][j-k+l]
                        if sm: ans.add(sm)
                        
        ans = list(ans); ans.sort()
        if len(ans) < 3: return ans[::-1]
        return ans[-3:][::-1]

        