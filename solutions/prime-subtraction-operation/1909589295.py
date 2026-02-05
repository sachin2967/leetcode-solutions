class Solution:
    def primeSubOperation(self, nums: List[int]) -> bool:
        """  
            nums[i] - x > prev
            nums[i] - prev > x
        """
        p = [0]
        for i in range(2,1001):
            cnt = 0
            for j in range(2,i):
                if i%j==0: cnt += 1
            if cnt==0: p.append(i)
        prev = 0
        for idx,v in enumerate(nums):
            i = bisect_left(p,v - prev) - 1
            if v - p[i] <= prev: return False
            prev = v - p[i]
            nums[idx]  = prev
    
        return True
        

        


        


        