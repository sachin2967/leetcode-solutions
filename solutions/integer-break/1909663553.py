class Solution:
    def integerBreak(self, n: int) -> int:
        """
        m2: break into 2's and 3's for max sum => mainly 3's
        3 + 3 +  3 +  3 .... + 1/2/3 = n
        c1: rem  = 3: 3^num
        rem == 1: 
           3 3 3 3 (3+1) 
        """
        if n <=3: return n-1
        num = n//3
        rem = n%3
        if rem == 0:
            return 3**num
        elif rem == 1:
            return 3**(num-1) * 4
        else:
            return 3**(num) * 2