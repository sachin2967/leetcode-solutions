class Solution:
    def findMin(self, nums: List[int]) -> int:
        n = len(nums); ans = 10**20
        lo = 0; hi = n - 1
        while lo <= hi:
            mid = (lo + hi)//2
            ans = min(ans, nums[mid], nums[lo], nums[hi])
            if nums[mid] > nums[lo]:
                lo = mid + 1
            elif nums[mid] < nums[hi]:
                hi = mid - 1
            else:
                lo += 1
                hi -= 1
           
        return ans
        