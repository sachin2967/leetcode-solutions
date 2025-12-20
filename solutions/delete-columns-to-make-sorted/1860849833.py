class Solution:
    def minDeletionSize(self, strs: List[str]) -> int:
        n,m = len(strs), len(strs[0])
        ans = 0

        def check(i):
            for j in range(n-1):
                if strs[j][i] > strs[j+1][i]: return True
            return False
            
        for i in range(m):
            if check(i):
                ans += 1
        return ans
        