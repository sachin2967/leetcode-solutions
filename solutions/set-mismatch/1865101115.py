class Solution:
    def findErrorNums(self, nums: List[int]) -> List[int]:
        n = len(nums)
        s,ss = 0,0
        for v in nums:
            s += v
            ss += v*v
        
        s -= n*(n+1)//2
        ss -= n*(n+1)*(2*n+1)//6
        ss //= s
        return [(s+ss)//2, (ss-s)//2]

        