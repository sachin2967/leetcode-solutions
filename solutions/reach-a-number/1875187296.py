class Solution:
    def reachNumber(self, t: int) -> int:
        """ 
        1 + 2 + 3  = 5
        n*(n+1) // 2 = 5
        n*(n+1) = 10
        3*4
        1 + 2 + 3 = 6
        obs: find n
            if s - target is even: n is ans
            else odd:
                n + 1 is ans
        1 + 2 + 3 + 4 - 5
        1 - 2 + 3
        -2*n + (n+1)
        -n + 1 => i.e. if (n-1) is odd: return n + 1
                        else: return n + 2
         """
        t = abs(t)
        s = 0; n = 0
        while s < t:
            n += 1
            s += n
            
        # print(n)
        if (s-t)%2 == 0: return n
        else: 
            if (n-1)%2: return n + 1
            else: return n + 2



        