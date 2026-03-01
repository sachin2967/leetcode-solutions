class Solution:
    def binaryGap(self, n: int) -> int:
        """ just check the binary, as what is asked"""
        ans = 0; idx = 10**10
        for i in range(31):
            if (n & (1<<i)):
                ans = max(ans, i - idx)
                idx = i
        return ans
        