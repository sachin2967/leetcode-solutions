class Solution:
    def integerBreak(self, n: int) -> int:
        """
             8
             4 4
             2 2 4
               """
        ans = 0
        for k in range(2,n+1):
            num = n//k
            l = n - (num)*(k-1)
            if l - num >= (k-1):
                num += 1
                l -= (k-1)
            ans = max(ans, num**(k-1) * l)
        return ans
        