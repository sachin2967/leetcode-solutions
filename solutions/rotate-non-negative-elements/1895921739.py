class Solution:
    def rotateElements(self, nums: List[int], k: int) -> List[int]:
        n = len(nums)
        def rot(arr):
            m = len(arr)
            if m == 0: return 
            nk = k%m
            arr = arr[nk:] + arr[:nk]
            # print(arr)
            return arr
        neg = []; ans = [0]*n
        for v in nums:
            if v >=0:neg.append(v)
        neg = rot(neg)
        j = 0
        for i,v in enumerate(nums):
            if v >= 0:
                ans[i] = neg[j]
                j += 1
            else:
                ans[i] = v
        return ans
        
            
        