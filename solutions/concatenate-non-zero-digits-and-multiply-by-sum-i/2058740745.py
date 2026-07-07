class Solution:
    def sumAndMultiply(self, n: int) -> int:

        dig = []
        while n:
            d = n % 10
            n //= 10
            if d:
                dig.append(d)
        dig = dig[::-1]
        s = sum(dig)
        x = 0
        for v in dig:
           x = x*10 + v
        return x*s
