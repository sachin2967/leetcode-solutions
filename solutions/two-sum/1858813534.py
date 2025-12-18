class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        mp = defaultdict(int)
        for i,v in enumerate(nums):
            t = target - v
            if t in mp: return [mp[t], i]
            mp[v] = i
        return [-1,-1]

        