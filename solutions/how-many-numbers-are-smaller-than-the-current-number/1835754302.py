class Solution:
    def smallerNumbersThanCurrent(self, nums: List[int]) -> List[int]:
        n = len(nums)
        ans = []
        for i in range(n):
            ct = 0
            for j in range(n):
                if i!=j and nums[j]<nums[i]: ct+=1
            ans.append(ct)
        return ans
        
        