class Solution:
    def isTrionic(self, nums: List[int]) -> bool:
        """ find p and q and just check if [p,q] is strictly decreasing or not"""
        n = len(nums)
        i = 0; j = n - 1
        while i+1 < n and nums[i+1] > nums[i]: i += 1
        while j-1>=0 and nums[j-1] < nums[j]: j -= 1
        if i == 0 or j == n - 1 or i>=j: return False #given in question 0 < p < q < n − 1
        for k in range(i,j):
            if nums[k+1] >= nums[k]: return False
        return True



        