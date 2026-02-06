class Solution:
    def countPartitions(self, nums: List[int], k: int) -> int:
        """ TLE: with rec + dp => complexity is n^2  
            M2: for each index find the farthest index you can take, because after that no inex we can take => this can be found be 2 pointers
            then use dp,(i think maybe topdown can also be used)
            and use prefix sum
        """
        mod = 10**9 + 7
        n = len(nums)
        far = [0]*n
        i = 0; j = -1; sl = SortedList(); 
        def check(j):
            mn = min((sl[0] if len(sl) else nums[j+1]),nums[j+1])
            mx = max((sl[-1] if len(sl) else nums[j+1]),nums[j+1])
            return mx - mn <=k
        while i < n:
            while j + 1 < n and check(j):
                j += 1
                sl.add(nums[j])
            far[i] = j 
            if j >= i:
                sl.discard(nums[i])
                i += 1
            else:
                i += 1
                j = i - 1
        #now something like reverse cal dp
        # print(far)
        dp = [0]*(n)
        pf = [0]*(n+2); pf[n] = 1
        for i in range(n-1,-1,-1):
            l = i+1; r = far[i] + 1
            dp[i] +=  (pf[l] - pf[r+1])
            pf[i] += dp[i]
            pf[i] += pf[i+1]  
            pf[i] %= mod  
            dp[i] %= mod
        # print(dp)
        return dp[0] 







       

        