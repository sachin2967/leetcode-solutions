class Solution:
    def maxProductPath(self, grid: List[List[int]]) -> int:
        """ 
        so basically we want to traverse the grid
        simple dp can work, even dijkstra (bfs) can work
        lets try bottom up dp

        problem 1: since nos can be both positive and negative, when to take max is confusing
                    solution: maybe maintain a variable for parity

        total no of paths, brute force => (m+n)! / m! n! => 30!/15! 15! => 2^15 * (1*3*5....29)/1*2*3*....15
        => 2^30 approx => 10^9
        lets calculate exact value (TIME PASS): 2^15 * (1*3*5*7*9*11*13*15*17*19*21*23*25*27*29)/(1*2*3*4*5*6*7*8*9*10*11*12*13*14*15)
                                  = 2^15 * (17*19*21*23*25*27*29)/(2*4*6*8*10*12*14)
                                  = 2^15 * (17*19*21*23*25*27*29)/(1*2*3*4*5*6*7) * 2^7
                                  = 2^8 *  (17*19*23*5*27*29)/(1*2*4*6)
                                  = 2^8 *  (17*19*23*5*27*29)/(3) * 2^4 
                                  = 2^4 *  (17*19*23*5*27*29)/(3)
                                  = 2^4   * 9694845 =  155117520 = 15.15 * 10^7 => not solvable by brute force

        what idea i can think of, if current no if negative, so to make max product we need max negative product which can be formed previously
        and if current is positive, we need max positive product formed previously
        so looks like we have to maintain 2 streams of positive and negative

        but by this it looks like we are making local best choices, and expecting that globally it will be optimal
        but what if, its like - + + + + -(large) => this might be true optimal
        while my logic of local is - - + + + + 

        what if i maintain both positive and negative, i.e. my dp state will return both (max, min) product                               
        """
        m = len(grid); n = len(grid[0])
        mod = 10**9 + 7; inf = 10**20
        @cache
        def rec(i, j):
            if i == m-1 and j == n - 1:
                return (grid[i][j], grid[i][j])
            if i >= m or j >= n: 
                return (-inf, inf)
            aM, am = rec(i+1,j)
            bM, bm = rec(i,j+1)
            
            if grid[i][j] >=0:
                aM *= grid[i][j]; bM *= grid[i][j]
                am *= grid[i][j]; bm *= grid[i][j]
                # aM %= mod; am %= mod; bM %= mod; bm %= mod
                # print(i,j, aM,bM ,am,bm)
                return (max(aM,bM) , min(am,bm))
            else:
                aM *= grid[i][j]; bM *= grid[i][j]
                am *= grid[i][j]; bm *= grid[i][j]
                # aM %= mod; am %= mod; bM %= mod; bm %= mod
                # print(i,j, aM,bM ,am,bm)
                return (max(am,bm), min(aM, bM))

        a,b = rec(0,0)
        # print(a,b)
        ans = max(a,b)
        return ans%mod if ans >=0 else -1

        