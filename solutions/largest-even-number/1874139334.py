class Solution:
    def largestEven(self, s: str) -> str:
        n  = len(s)
        ans = ""
        for i in range(n-1,-1,-1):
            if s[i] == '2':
                ans = s[:i+1]
                break
        return ans
        