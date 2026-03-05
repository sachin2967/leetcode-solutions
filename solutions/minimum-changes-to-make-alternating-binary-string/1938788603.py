class Solution:
    def minOperations(self, s: str) -> int:
        """ there would be 2 choices"""
        c1 = 0; c2 = 0; n = len(s)
        for i in range(n): 
            c1 += (int(s[i]) == i%2)
            c2 += (int(s[i]) == (i+1)%2)
        return min(c1,c2)