class Solution:
    def sumOfNumbers(self, l: int, r: int, k: int) -> int:
        mod = 10**9+ 7
        ans = 0; c = r - l + 1
        num = pow(c,k-1,mod)
        sm = r*(r+1)//2 - (l)*(l-1)//2
        # for i in range(k):
        #     ans += sm*num*pow(10,i,mod)
        #     ans %= mod
        ans = sm * num * (pow(10,k,mod) - 1) * pow(9, mod-2, mod) 
        ans %= mod
        return ans
            
            
            
            
        