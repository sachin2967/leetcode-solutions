class Solution:
    def reverseByType(self, s: str) -> str:
        l = []; sp = []
        for c in s:
            if c in "!@#$%^&*()":
                sp.append(c)
            else:
                l.append(c)
        l= l[::-1]; sp = sp[::-1]
        ans = ""
        i = 0; j = 0
        for c in s:
            if c in "!@#$%^&*()":
                ans += sp[i]
                i += 1
            else:
                ans += l[j]
                j += 1
        return ans
        
        