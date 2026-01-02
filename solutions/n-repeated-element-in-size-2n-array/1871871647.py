class Solution:
    def repeatedNTimes(self, nums: List[int]) -> int:
        mp = defaultdict(int)
        for v in nums:
           if v in mp: return v
           mp[v] += 1

        