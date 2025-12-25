class Solution:
    def maxProfit(self, prices: List[int]) -> int:
        mn,maxP = prices[0],0 #min buy price, max profit
        for p in prices:
            maxP = max(maxP, p-mn)
            if p < mn: mn = p
        return maxP



        