class Solution:
    def longestSubsequence(self, nums: List[int]) -> int:
        n = len(nums)
        ans = 0     
        def LIS(t):
            lis = []
            for x in t:
                i = bisect_left(lis, x)
                if i == len(lis):
                    lis.append(x)
                else:
                    lis[i] = x
            return len(lis)
 
        for i in range(31):
            t = []
            for v in nums:
                if (v&(1<<i)): t.append(v)
            ans = max(ans, LIS(t))
        return ans
                
        