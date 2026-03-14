class Solution:
    def minCost(self, nums1: list[int], nums2: list[int]) -> int:
        ans = 0; d1 = Counter(nums1);
        nums = nums1 + nums2; d = Counter(nums)
        for v in d:
            if d[v]%2 == 1: return -1
            else:
                ans += abs(d1[v] - d[v]//2)
        return ans//2
        
        
        