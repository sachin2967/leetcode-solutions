class Solution:
    def coinChange(self, coins: List[int], amount: int) -> int:
        n = len(coins)

        @cache
        def rec(s):
            if s==0: return 0
            if s<0: return 1e9
            a = 1e9
            for v in coins:
                if v<=s:
                    a = min(a, 1 + rec(s-v))
            return a
        ans = rec(amount)
        rec.cache_clear()
        return ans if ans < 1e9 else -1
        