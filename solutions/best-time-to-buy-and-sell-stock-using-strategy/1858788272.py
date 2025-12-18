class Solution:
    def maxProfit(self, prices: List[int], strategy: List[int], k: int) -> int:
        n = len(prices)
        ans = 0
        for i in range(n): ans += prices[i]*strategy[i]
        sm = ans
        p = [0]*n
        pp = [0]*n
        #prefix sum logic
        p[0] = prices[0]*strategy[0]
        pp[0] = prices[0]
        for i in range(1,n): 
            p[i] = p[i-1] + prices[i]*strategy[i]
            pp[i] = pp[i-1] + prices[i]
        
        for i in range(0,n-k+1):
            a = 0
            if i-1>=0:  a += p[i-1]
            if i+k<n:   a += sm - p[i+k-1]
            a += pp[i+k-1] - pp[i+k//2-1]
            if k%2==1: a += prices[i + k//2]*strategy[i + k//2]
            ans = max(ans, a)
        return ans
            







        