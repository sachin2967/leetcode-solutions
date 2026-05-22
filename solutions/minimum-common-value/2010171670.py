class Solution:
    def getCommon(self, nums1: List[int], nums2: List[int]) -> int:
        st = set(nums1)
        for v in nums2:
            if v in st:
                return v
        return -1
        