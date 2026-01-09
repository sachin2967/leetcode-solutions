class Solution:
    def minSizeSubarray(self, nums: List[int], t: int) -> int:
        """
        t <= sm: t can be formed by nums + nums
        else:
            multiple nums + nums+ nums.. needed,
                remove middle ones
                r = (t - sm) // sm => total remove r ones
                newt = t - r*sm


        """
        sm = sum(nums); n = len(nums)
        r = t // sm
        t = t - r *sm 
        nums = nums + nums
        mp = defaultdict(int)
        ans = 10**9
        mp[0] = -1; p = 0
        for i,v in enumerate(nums):
            # p[i] - p[j] = t => p[j] = p[i] - t
            p += v
            tt = p - t
            if tt in mp:
                ans = min(ans, i - mp[tt])
            mp[p] = i
        if t == 0: return r*n  
        return r*n + ans if ans != 10**9 else -1
       
            

            


      
