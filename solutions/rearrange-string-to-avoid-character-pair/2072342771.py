class Solution:
    def rearrangeString(self, s: str, x: str, y: str) -> str:
        s = list(s)
        s.sort()
        if x > y:
            s = "".join(s)
            return s
        else:
            s = s[::-1]
            s = "".join(s)
            return s
        
        