class Solution:
    def sumFourDivisors(self, nums: List[int]) -> int:
        """
        method 1: first just just do brute force, 
        method 2: optimise it with seive
        """

        @cache
        def check(n):
            s,c = 0,0
            
            for i in range(1, int(n**0.5)+1):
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


        