class Solution:
    def prefixesDivBy5(self, nums: List[int]) -> List[bool]:
        ans = []
        a = 0
        for v in nums:
            a = a*2 + v
            ans.append( a%5==0)
        return ans
        