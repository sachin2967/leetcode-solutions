class Solution:
    def subsets(self, nums: List[int]) -> List[List[int]]:
        n = len(nums)
        ans = []
        t = []
        def rec(i):
            if i == n:
                ans.append(t[:])
                return 
            
            #take i
            t.append(nums[i])
            rec(i+1)
            t.pop()
            #dont take
            rec(i+1)
        rec(0)
        return ans


                
            
            




        