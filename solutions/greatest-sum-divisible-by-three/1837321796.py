class Solution:
    def maxSumDivThree(self, nums: List[int]) -> int:
        ans = 0
        l = []
        for v in nums:
            if v % 3 ==0: ans += v
            else: l.append(v)
        n = len(l)

        @lru_cache(None)
        def rec(i,t):
            if i == n:
                if t%3 == 0: return 0
                else: return -1e9
            a = 0
            a = l[i] + rec(i+1, (t + l[i]%3)%3)
            a = max(a,rec(i+1, t))
            return a 
        return ans + rec(0,0)

        