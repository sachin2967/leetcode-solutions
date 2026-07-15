class Solution:
    def numberOfSpecialChars(self, word: str) -> int:
        ans = 0
        d = Counter(word)
        cs = 'a'
        cB = "A"
        for i in range(26):
            crs = chr(ord(cs) + i)
            crB = chr(ord(cB) + i)

            if d[crs] > 0 and d[crB] > 0: ans += 1
        return ans
        