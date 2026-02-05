class Solution:
    def primeSubOperation(self, nums: List[int]) -> bool:
        """ nums[i] 
            nums[i] -x > prev
            nums[i] - prev > x
        """
        p = []
        for i in range(2,1001):
            cnt = 0
            for j in range(2,i):
                if i%j==0: cnt += 1
            if cnt==0: p.append(i)
        prev = 0
        for idx,v in enumerate(nums):
            i = bisect_left(p,v - prev) - 1
            if i >= 0:
                prev = v - p[i]
                # print(idx,prev, p[i])
                nums[idx]  = prev
            else: prev = v
        n = len(nums)
        # print(nums)
        for i in range(n-1):
            if nums[i] >= nums[i+1]: return False
        return True
        

        


        


        