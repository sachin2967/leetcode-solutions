class Solution:
    def minimumCost(self, c1: int, c2: int, c: int, n1: int, n2: int) -> int:
        if c <= c1  and c <= c2: return c*max(n1,n2)
        if c1<= c <= c2: 
            if n1 > n2:
                return n2*c + (n1-n2)*c1
            else:
                return n2*c

        if c2<= c <= c1: 
            if n2 > n1:
                return n1*c + (n2-n1)*c2
            else:
                return n1*c
        if c <= c1 + c2:
            if n1 < n2:
                return n1*c + (n2-n1)*c2
            else: return n2*c + (n1-n2)*c1

        else: return c1*n1 + c2*n2
        
        