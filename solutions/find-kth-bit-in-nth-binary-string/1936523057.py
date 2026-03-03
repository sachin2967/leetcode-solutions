class Solution:
    def findKthBit(self, n: int, k: int) -> str:
        """
        0 111001 1 0110001
         
        k/2

        just use rec
        """
        def rec(k,l):
            # print(k,l)
            n = pow(2,l) - 1
            if n == 1: return 0
            if k == n//2 + 1: return 1
            elif k > n//2 + 1: return 1 - rec(pow(2,l-1) - (k - n//2 -1),l-1)
            else: return rec(k,l-1)
        return str(rec(k,n))
        