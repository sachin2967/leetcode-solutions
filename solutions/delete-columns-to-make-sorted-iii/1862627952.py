class Solution:
    def minDeletionSize(self, strs: List[str]) -> int:
        n , m = len(strs), len(strs[0])
        
        @cache
        def rec(i):
            if i==m: return 0
            ans = 0
            for j in range(i+1,m):
                bl = True
                for k in range(n):
                    if strs[k][i] > strs[k][j]: bl = False
                    
                if bl: ans = max(ans , 1 + rec(j))
            return ans
        ans = 0
        for i in range(m):
            f = rec(i)
            # print(f"rec {i} ", 1 +f)
            ans = max(ans, 1 + f)
        return m - ans



        