class Solution:
    def concatenatedBinary(self, n: int) -> int:
        """ 
        1 10 11

        11 10 1
        3 + 4*2 + 16*1 => 3 + 8 + 16 => 27 
        """
        mod = 10**9 + 7; ans = 0; c = 0
        for i in range(n,0,-1):
            ans += (i) * pow(2,c, mod)
            ans %= mod
            c += i.bit_length()
        return ans



        