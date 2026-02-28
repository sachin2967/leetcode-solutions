class Solution:
    def makeParityAlternating(self, nums: List[int]) -> List[int]:
        inf = 10**10
        c1 = 0; c2 = 0
        n = len(nums)
        if n == 1: return [0,0]
        for i in range(n):
            if i%2==0:
                if nums[i]%2==0:
                    c2 += 1
                else:
                    c1 += 1
            else:
                if nums[i]%2==0:
                    c1 += 1
                else:
                    c2 += 1
        mx = -inf; mn = inf
        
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
        alleq = True
        for i in range(n-1):
            if nums[i] != nums[i+1]: alleq = False
        if alleq:
            return [c, 1]
        return min(a,b)

                
        
        