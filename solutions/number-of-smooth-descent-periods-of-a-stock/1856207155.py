class Solution:
    def getDescentPeriods(self, prices: List[int]) -> int:
        n = len(prices)
        i , j = 0, 0
        ans = 0
        while i < n:
            while j + 1 < n and (j<i or prices[j+1] == prices[j]-1):
                j += 1
            
            ans += (j-i+1)

            if j>=i:
                i += 1
            else:
                i += 1
                j = i - 1
        
        return ans

            


        