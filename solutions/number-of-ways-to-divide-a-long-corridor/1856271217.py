class Solution:
    def numberOfWays(self, arr: str) -> int:
        n = len(arr)
        mod = 10**9 + 7

        @cache
        def rec(i, c):
            if c>2: return 0
            if i==n:
                if c==2: return 1
                else: return 0

            ans = 0
            if c + int(arr[i]=='S')==2: 
                ans += rec(i+1,0)
                ans %= mod
                ans += rec(i+1,2)
                ans %= mod
            else: ans += rec(i+1,c + int(arr[i]=='S'))
            ans %= mod
            return ans
        
        f = rec(0,0)
        rec.cache_clear()
        return f
        