class Solution:
    def minOperations(self, s: str) -> int:
        """ there would be 2 choices
        c1, c2 can be found
        
        1  optimization. if i know cost to covert it to choice 1. then cost to convert to choice 2 is just n - c1"""
        c1 = 0; n = len(s)
        for i in range(n): 
            c1 += (int(s[i]) == i%2)
        return min(c1,n-c1)