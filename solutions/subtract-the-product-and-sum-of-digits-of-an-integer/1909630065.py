class Solution:
    def subtractProductAndSum(self, n: int) -> int:
        s = str(n)
        sm = 0; p = 1
        for v in s:
            sm += int(v)
            p *= int(v)
        return p - sm
        