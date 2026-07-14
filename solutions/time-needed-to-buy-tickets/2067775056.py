class Solution:
    def timeRequiredToBuy(self, tick: List[int], k: int) -> int:
        n = len(tick)
        ans = 0
        for i in range(n):
            if i <= k:
                ans += min(tick[i], tick[k])
            else:
                ans += min(tick[i], tick[k]-1)
        return ans
        