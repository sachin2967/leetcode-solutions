class Solution:
    def maximumProfit(self, prices: List[int], k: int) -> int:
        n = len(prices)
        @cache  #d = 1 => sell, d = -1 => buy, else 0
        def rec(i,k, d):
            if k<0: return -1e9
            if i==n: 
                if k>=0 and d==0: return 0
                else: return -1e9
            ans = 0
            if d !=0:
                ans = (d*prices[i] + rec(i+1, k-1, 0))
            else:
                ans = max(ans, prices[i] + rec(i+1, k, -1))
                ans = max(ans, -prices[i] + rec(i+1, k, 1))
            ans = max(ans,  rec(i+1, k, d))
            return ans
        ans = rec(0,k,0)
        rec.cache_clear()
        return ans





        