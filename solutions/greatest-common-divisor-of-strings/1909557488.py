class Solution:
    def gcdOfStrings(self, str1: str, str2: str) -> str:
        p = len(str1); q = len(str2)
        def check(x,s):
            if len(x) == 0: return False
            if len(s)%len(x) != 0: return  False
            m = len(s)//len(x) + 1
            t = ""
            for i in range(m):
                t += x
                if t == s: return True
            return False
        
        for i in range(q,-1,-1):
            if check(str2[:i],str2) and check(str2[:i],str1): return str2[:i]
        return ""
        