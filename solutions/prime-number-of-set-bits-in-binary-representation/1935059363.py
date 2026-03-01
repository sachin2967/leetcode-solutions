class Solution:
    def countPrimeSetBits(self, left: int, right: int) -> int:

        def prime(n):
            if n<=1: return False
            for i in range(2,int(pow(n,0.5)+1)):
                if (n%i) == 0: return False
            return True

        ans = 0
        for i in range(left, right+1):
            l = i.bit_count()
            ans += int(prime(l))
        return ans
        