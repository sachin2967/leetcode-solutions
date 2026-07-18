class Solution:
    def maximumValue(self, n: int, s: int, m: int) -> int:
        if n == 1: return s
        if n % 2 == 0:
            return s + (n//2)*m -(n-1)//2
        else:
            return s + (n//2)*m -(n-1)//2 + 1
            
        