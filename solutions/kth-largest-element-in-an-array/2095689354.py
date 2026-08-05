class Solution:
    def findKthLargest(self, nums: List[int], k: int) -> int:

        """ 
        lo = 0;
        
        
        """
        n = len(nums)
        lo = min(nums); hi = max(nums)
        ans = n

        def check(mid):
            num = 0
            for i in range(n):
                if nums[i] >= mid:
                    num += 1
            return num >= k


        while lo <= hi:
            mid = (lo + hi)//2
            if check(mid):
                lo = mid + 1
                ans = mid
            else:
                hi = mid - 1
        return ans

        