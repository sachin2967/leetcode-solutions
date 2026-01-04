class Solution:
    def sumFourDivisors(self, nums: List[int]) -> int:
        """
        method 1: first just just do brute force, 
        method 2: optimise it with seive
        """

        def check(n):
            s,c = 0,0
            i = 1
            while i*i <= n:
                if n%i==0:
                    c += 1
                    s += i
                    if i != n//i: 
                        s += n//i
                        c += 1
                i += 1
            
            return s if c == 4 else 0
        
        ans = 0
        for v in nums:
            ans += check(v)
        return ans


        