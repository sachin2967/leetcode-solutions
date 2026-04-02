class Solution:
    def maximumAmount(self, grid: List[List[int]]) -> int:
        """ 
        1 <= m, n <= 500
        m*n <= 10^6 

        looks like standard dp on grid with some constraint
        dp(i,j,p) -> i,j,p(power to neutralise)
        states => 500*500*3 
        transition => 2
        6*25*10^4 => 150*10^4 => 1.5 * 10^6 PASS

        Transitions would be 4
        """
        m = len(grid); n = len(grid[0]); inf = 10**20

        @cache
        def rec(i,j,p):
            
            if i == m - 1 and j == n - 1:
                if grid[i][j] >=0:
                    return grid[i][j]
                else:
                    if p == 2: return grid[i][j]
                    else: return 0

            if i >= m or j >=n: return -inf
            a = -inf
            if grid[i][j] >=0:
                    a = max(a, grid[i][j] + rec(i+1,j,p))
                    a = max(a, grid[i][j] + rec(i,j+1,p))
            else:
                    if p == 2: 
                        a = max(a, grid[i][j] + rec(i+1,j,p))
                        a = max(a, grid[i][j] + rec(i,j+1,p))   
                    else:
                        #here all 4 would be present, so let dp decide that to take now or not
                        a = max(a, grid[i][j] + rec(i+1,j,p))
                        a = max(a, grid[i][j] + rec(i,j+1,p))       
                        a = max(a,  rec(i,j+1,p+1))
                        a = max(a,  rec(i+1,j,p+1))
            
            return a
        
        ans = rec(0,0,0)
        rec.cache_clear()
        return ans
        