class Solution:
    def makeParityAlternating(self, nums: List[int]) -> List[int]:
        """ 
        for alternating there are 2 choices:
            even  - odd - even - odd - ........  => c1
            OR
            odd - even - odd - even - ....... => c2
        Now first we will find, we we want to convert to c1 or c2, how many moves/operations would be required. 

        min of (c1,c2 ) => ans[0]
        for ans[1]: we want to find minimise max(nums) - min(nums) => i.e. try to minimise max(nums) and maximise min(nums)
        """
        inf = 10**10
        c1 = 0; c2 = 0 #2 choices
        n = len(nums)
        if n == 1: return [0,0]
        for i in range(n):
            if i%2==0: 
                c2 += int(nums[i]%2 == 0) 
                c1 += int(nums[i]%2 == 1)
            else:
                c1 += int(nums[i]%2 == 0)
                c2 += int(nums[i]%2 == 1)

        mx = -inf; mn = inf
        
         #if i want go according to choice 1
        for i in range(n):
            if i%2==0:
                if nums[i]%2==0:
                    mn = min(mn, nums[i])
                    mx = max(mx, nums[i])
                else:
                    mn = min(mn, nums[i]+1)
                    mx = max(mx, nums[i]-1)
                        
            else:
                if nums[i]%2==1:
                    mn = min(mn, nums[i])
                    mx = max(mx, nums[i])
                else:
                    mn = min(mn, nums[i]+1)
                    mx = max(mx, nums[i]-1)
        a = (c1, mx - mn)
        mx = -inf; mn = inf

        #if i go according to choice 2
        for i in range(n):
            if i%2==1:
                if nums[i]%2==0:
                    mn = min(mn, nums[i])
                    mx = max(mx, nums[i])
                else:
                    mn = min(mn, nums[i]+1)
                    mx = max(mx, nums[i]-1)
                        
            else:
                if nums[i]%2==1:
                    mn = min(mn, nums[i])
                    mx = max(mx, nums[i])
                else:
                    mn = min(mn, nums[i]+1)
                    mx = max(mx, nums[i]-1)
        b = (c2, mx - mn)
        c = min(c1,c2)

        #edge case, when all are equal
        alleq = True
        for i in range(n-1):
            if nums[i] != nums[i+1]: alleq = False
        if alleq:
            return [c, 1]
        return min(a,b)

                
        
        