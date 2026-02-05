class Solution:

    def isPowerOfFour(self, n: int) -> bool:
        """ 4^x−1=3(4^x−1+4^x−2+⋯+4+1) """
        return  n > 0 and n&(n-1)==0 and (n-1)%3 == 0
        
        