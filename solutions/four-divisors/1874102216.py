class Solution:
    def sumFourDivisors(self, nums: List[int]) -> int:
        """
        method 1: first just just do brute force, 
        method 2: optimise it with seive
        """
        mx = max(nums) + 1
        spf = [i for i in range(mx)]
        for i in range(2,mx):
            if spf[i] == i:
                for j in range(i*i,mx,i):
                    if spf[j] == j: spf[j] = i
        
        def check(n):
            st = set()
            while n>1:
                st.add(n)
                st.add(spf[n])
                n //= spf[n]
                st.add(n)
            # print(st)
            return sum(list(st))  if len(st)==4 else 0
        ans = 0
        for v in nums:
            ans += check(v)
        return ans




        