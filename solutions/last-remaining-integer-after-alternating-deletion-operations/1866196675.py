class Solution:
    def lastInteger(self, n: int) -> int:
        mn, mx = 1,n
        d = 1
        nt = (mx - mn)//d + 1
        while nt != 1:
            #op1
            d *= 2
            nt = (nt+1)//2
            mx = mn + (nt - 1)*d 

            #op2
            if nt == 1: break

            d *= 2
            nt = (nt+1)//2
            mn = mx - (nt-1)*d
            
        return mn

