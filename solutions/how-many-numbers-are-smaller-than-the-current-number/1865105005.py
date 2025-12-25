class Solution:
    def smallerNumbersThanCurrent(self, nums: List[int]) -> List[int]:
        mp = Counter(nums)
        ans = []
        for v in nums:
            ct = 0
            for u in mp:
               if u < v: ct += mp[u]
            ans.append(ct)
        return ans
        
        