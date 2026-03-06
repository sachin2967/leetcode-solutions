class Solution:
    def checkOnesSegment(self, s: str) -> bool:
        n = len(s)
        for i in range(n-1):
            if s[i+1] > s[i]: return False
        return True
        