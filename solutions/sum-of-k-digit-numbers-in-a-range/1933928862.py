class Solution:
    def sumOfNumbers(self, l: int, r: int, k: int) -> int:
        """ just add digit wise 
            ans use formula for 10^0 + 10^1 + ..... + 10^ (k-1) = (10^k - 1)/9
            but we want to find mod of this, 
            
            a^-1 % mod = a ^(mod - 2) % mod

            _ _ _ ...... _
            c c c   ...  c => for each k position c choices => total c^ k numbers
            if i fix one number => total c^(k-1) times this number will come
            so just use this logic 
        """
        mod = 10**9+ 7
        ans = 0; c = r - l + 1 #no of choices
        num = pow(c,k-1,mod)
        sm = r*(r+1)//2 - (l)*(l-1)//2
      
        ans = sm * num * (pow(10,k,mod) - 1) * pow(9, mod-2, mod) 
        ans %= mod
        return ans
            
            
            
            
        