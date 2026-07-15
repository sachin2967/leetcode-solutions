class Solution:
    def rotateString(self, s: str, goal: str) -> bool:
        isR = False
        n = len(s); m = len(goal)
        if n != m: return False

        for i in range(n):
            news = s[i:] + s[:i]
            if news == goal:
                isR = True
                break
        return isR
        