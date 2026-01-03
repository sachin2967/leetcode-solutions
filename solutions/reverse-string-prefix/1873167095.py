class Solution:
    def reversePrefix(self, s: str, k: int) -> str:
        r = s[:k]
        r = r[::-1]
        return r + s[k:]
        