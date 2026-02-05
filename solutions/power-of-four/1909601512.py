class Solution:
    def isPowerOfFour(self, n: int) -> bool:
        if n<=0: return False
        return  2**32 % n == 0 and  int(log2(2**32 // n)) %2 == 0
        
        