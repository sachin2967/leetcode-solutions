class Solution:
    def kthGrammar(self, n: int, k: int) -> int:
        """ 
        0      2^0 terms
        0 1    2^1
        01 10  2^2
        0110 1001
        01101001 10010110  -> there is symm in this => but 2^30 is big no  => 2^(n-1)

        f(n,k) = abs(2^(n-1)//k - f(n-1,(k% (2^(n-2))))

        """
        @cache
        def rec(n,k):
            if n <= 2: return k
            return abs((k) //2**(n-2) - rec(n-1, k % 2**(n-2)))
        
        return rec(n,k-1)
        