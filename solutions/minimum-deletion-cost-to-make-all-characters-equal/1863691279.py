class Solution:
    def minCost(self, s: str, cost: List[int]) -> int:
        n = len(cost)
        sm = sum(cost)
        mp = defaultdict(int)
        for i in range(n):
            mp[s[i]] += cost[i]
        ans = 10**15
        for v in mp.values(): ans = min(ans, sm - v)
        return ans

        