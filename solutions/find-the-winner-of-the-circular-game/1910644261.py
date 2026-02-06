class Solution:
    def findTheWinner(self, n: int, k: int) -> int:
        """ 
        f(n,k)=(f(n−1,k)+k)modn => see in editorial
        """
        @cache
        def rec(n,k):
            if n == 1: return 0
            return (rec(n-1,k) + k)%n
        
        return rec(n,k) + 1


        