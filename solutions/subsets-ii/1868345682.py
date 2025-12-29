class Solution:
    def subsetsWithDup(self, nums: List[int]) -> List[List[int]]:
        n = len(nums)
        nums.sort()
        ans = set()
        t = []
        def rec(i):
            if i == n: 
                ans.add(tuple(t))
                return 

            #take
            t.append(nums[i])
            rec(i+1)
            t.pop()
            #dont take 
            rec(i+1)
        rec(0)
        return list(ans)       