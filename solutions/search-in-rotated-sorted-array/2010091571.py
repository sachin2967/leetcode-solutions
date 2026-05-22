class Solution:
    def search(self, nums: List[int], target: int) -> int:
        n = len(nums)
        lo = 0; hi = n - 1; ans = -1
        while lo <= hi:
            mid = (lo + hi)//2
            if ans != -1 and nums[ans] == target: return ans
            if nums[mid] >= nums[lo]:
                if target >=nums[mid]:
                    ans = mid
                    lo = mid + 1
                else:
                    if target >=nums[lo]:
                        ans = mid
                        hi = mid - 1
                    else:
                        ans = mid
                        lo = mid + 1
            else:
                if target <= nums[mid]:
                    ans = mid
                    hi = mid - 1
                else:
                    if target <= nums[hi]:
                        ans = mid
                        lo = mid + 1
                    else:
                        ans = mid
                        hi = mid - 1
        # print(ans)
        if ans != -1 and nums[ans] == target: return ans
        return -1
        