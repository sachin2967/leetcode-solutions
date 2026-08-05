class Solution:
    def countValidPrefixes(self, s: str) -> int:
        n = len(s)
        o = 0; e = 0; ans = 0
        for i in range(n):
            if s[i] == '0': o += 1
            else: e += 1
            if i%2==0: 
                if abs(o-e) == 1 :ans += 1
            else:
                if o == e:
                    ans += 1
        return ans


        