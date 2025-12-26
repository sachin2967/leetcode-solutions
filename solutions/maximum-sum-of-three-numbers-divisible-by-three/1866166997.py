class Solution:
    def maximumSum(self, nums: List[int]) -> int:
        n = len(nums)
        mp = defaultdict(list)
        for v in nums:
            mp[v%3].append(v)
        ans = 0
        # 0 0 0, 0 1 2, 1 1 1, 2 2 2, 
        mp[0].sort()
        mp[1].sort()
        mp[2].sort()
        if len(mp[0])>=3:
            ans = mp[0][-1] + mp[0][-2] + mp[0][-3]
        if len(mp[0]) >=1 and len(mp[1])>=1 and len(mp[2])>=1:
            ans = max(ans, mp[0][-1] + mp[1][-1] + mp[2][-1])
        
        if len(mp[1]) >=3:
            ans = max(ans, mp[1][-1] + mp[1][-2] + mp[1][-3])
        
        if len(mp[2]) >=3:
            ans = max(ans, mp[2][-1] + mp[2][-2] + mp[2][-3])
        return ans
            
        