class Solution:
    def gcdOfOddEvenSums(self, n: int) -> int:
        """ 
        n/2 * (2*a+ (n-1)*d) = n * (a  + (n-1))

        even = 4*(1 + 3)
        odd = 4*(2 + 3)
        
        
        """
        sO = n*(1 + n - 1)
        sE = n*(2 + n - 1)
        return gcd(sO, sE)
        