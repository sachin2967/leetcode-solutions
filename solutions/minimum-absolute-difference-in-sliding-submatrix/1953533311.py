class Solution:
    def minAbsDiff(self, grid: List[List[int]], k: int) -> List[List[int]]:
        m = len(grid); n = len(grid[0])
        ans = [[0]* (n-k+1) for _ in range(m-k+1)]
        for i in range(m-k+1):
            for j in range(n-k+1):
                st = SortedSet()
                for p in range(i,i+k):
                    for q in range(j,j+k):
                        st.add(grid[p][q])
                a = 10**6
                for idx in range(len(st)-1):
                    a = min(a, abs(st[idx]-st[idx+1]))
                ans[i][j] = a if a != 10**6 else 0
        return ans

        