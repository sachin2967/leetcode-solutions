class Solution:
    def centeredSubarrays(self, nums: List[int]) -> int:
        n = len(nums)
        ans = 0
        for i in range(n):
            for j in range(i,n):
                sm = sum(nums[i:j+1])
                for k in range(i,j+1):
                    if nums[k] == sm: 
                        ans += 1
                        break
        return ans
            
        