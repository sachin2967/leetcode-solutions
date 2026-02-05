class Solution:
    def integerBreak(self, n: int) -> int:
        """
        6=> 3 3
        """
        ans = 0
        for k in range(2,n+1):
            num = n//k
            rem = n%k
            ans = max(ans , (num+1)**rem * (num)**(k-rem))

        return ans
        