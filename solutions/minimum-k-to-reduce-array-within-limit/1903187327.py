class Solution:
    def minimumK(self, nums: List[int]) -> int:
        n = len(nums); mx = max(nums)

        def check(mid):
            cnt = 0
            for v in nums:
                cnt += ((v-1)//(mid) + 1)
            #     print(v,((v-1)//(mid) + 1))
            # print(mid, cnt, mid**2)
            return cnt <= mid**2
        
        lo = 1; hi = max(n,mx); ans = hi
        while lo <= hi:
            mid = (lo + hi)//2
            if check(mid):
                ans = mid
                hi = mid - 1
            else: lo = mid + 1
        return ans
            
        