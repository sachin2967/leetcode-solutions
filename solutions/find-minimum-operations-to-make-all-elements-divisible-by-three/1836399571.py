class Solution:
    def minimumOperations(self, nums: List[int]) -> int:
        ans = 0
        for v in nums:
            ans += min(v-(v//3)*3 , (v//3 + 1)*3  - v)
        return ans
        