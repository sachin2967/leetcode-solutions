class Solution:
    def countBinarySubstrings(self, s: str) -> int:
        c0 = 0; c1 = 0
        ans = 0; n = len(s)
        i = 0
        while i < n:
            if s[i] == '0':
                j = i; c0 += 1
                while j + 1 < n and s[j+1] == '0':
                    j += 1
                    c0 += 1
                ans += min(c0,c1)
                c1 = 0; i = j
            else:
                j = i; c1 += 1
                while j + 1 < n and s[j+1] == '1':
                    j += 1
                    c1 += 1
                ans += min(c0,c1)
                c0 = 0; i = j
            i += 1
        return ans



        