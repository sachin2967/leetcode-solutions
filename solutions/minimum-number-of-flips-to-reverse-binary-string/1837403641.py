class Solution:
    def minimumFlips(self, n: int) -> int:
        s = ""
        while n:
            r = n%2
            s += str(r)
            n //=2
        ans = 0
        rs = s[::-1]
        for i in range(len(s)):
            if s[i]!=rs[i]: ans += 1
        return ans
        