class Solution:
    def superPow(self, a: int, b: List[int]) -> int:
        n = len(b)
        mod = 1337
        ans = 1
        for i in range(n-1,-1,-1):
            # ans *= ((a)**(b[i]*(10)**(n-i-1)) % mod)
            ans *= pow(a, b[i]*(10)**(n-i-1), mod)
        ans %= mod
        return ans
        