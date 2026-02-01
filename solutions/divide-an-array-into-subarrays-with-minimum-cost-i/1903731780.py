class Solution:
    def minimumCost(self, nums: List[int]) -> int:
        """ take 1st element for sure. and from rem take 2 mins"""
        n = len(nums); l = []
        for i in range(1,n): l.append(nums[i])
        l.sort()
        return nums[0] + l[0] + l[1]
        