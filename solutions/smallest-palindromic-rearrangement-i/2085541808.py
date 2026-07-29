class Solution:
    def smallestPalindrome(self, s: str) -> str:
        d = Counter(s)
        c = 'a'
        ans = ""
        ex = ""
        for i in range(26):
            nc = chr(ord(c) + i)
            cnt = d[nc]//2
            if d[nc]%2 == 1:
                ex = nc
            ans = ans + nc*cnt
        ans = ans + ex +  ans[::-1]
        return ans


        