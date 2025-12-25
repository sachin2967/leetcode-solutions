class Solution:
    def majorityElement(self, nums: List[int]) -> int:
        ans, c = nums[0],0
        for v in nums:
            if v==ans:
                c += 1
            else:
                c -= 1
                if c <= 0: 
                    ans = v
                    c = 1
         
        return ans

        