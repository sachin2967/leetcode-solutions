class Solution:
    def smallestNumber(self, n: int, t: int) -> int:

        def check(i):
            p = 1
            for v in str(i):
                p *= int(v)
            return p%t == 0



        for i in range(n,101):
            if check(i):
                return i 
        