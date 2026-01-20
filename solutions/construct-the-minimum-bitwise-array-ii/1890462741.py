class Solution:
    def minBitwiseArray(self, nums: List[int]) -> List[int]:
        """ 
        at LSB there should be 1
        2: 10
        3: 11 => 10 1 
        5: 101=> 100 1 
        7: 111=> 110 1 => since its ans or ans + 1 => so remove last 111111's from nums break it in frm 1000000 1111111 => adding +1 to 1111111 would produce 1000000
       
        """
        n = len(nums)
        ans = []

        def a(x):
            c = 0
            for i in range(31):
                if x&(1<<i): c+=1
                else: break
            return c
        
        for v in nums:
            c = a(v)
            # print(c)
            if c==0: ans.append(-1)
            else: 
                t = v
                t = t & ~(1<<(c-1))
                t = t | ((1<<(c-1))-1)  
                ans.append(t)
        return ans
