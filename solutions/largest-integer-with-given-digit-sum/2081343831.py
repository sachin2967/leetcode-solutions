class Solution:
    def largestInteger(self, n: int, s: int) -> int:
        if 9*n < s: return -1
        ans = ""
        for i in range(9,0,-1):
            ct = s//i
            s -= ct*i
            ans = ans + str(i)*ct
        while len(ans) < n:
            ans = ans + '0'

        return int(ans)
        