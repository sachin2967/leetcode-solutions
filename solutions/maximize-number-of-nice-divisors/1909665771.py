class Solution:
    def maxNiceDivisors(self, n: int) -> int:
        """    p1^d1 * p2^d2 ^....    
               d1 + d2 + ......<= primeFactors


               # divisors = d1 * d2 * ........dk
               5 => 3*2

               3^3 * 5^2  

               optimal approach:
                just think, this code is based on optimal approach of leetcode 343
                     
        """
        mod = 10**9 + 7
        if n <=3: return n
        num = n//3
        rem = n%3
        if rem == 0:
            return pow(3,num,mod)
        elif rem == 1:
            return (pow(3,num-1,mod) *4)%mod
        else:
            return (pow(3,num,mod)*2)%mod
