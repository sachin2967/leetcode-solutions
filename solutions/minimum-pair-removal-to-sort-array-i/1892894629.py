class Solution:
    def minimumPairRemoval(self, nums: List[int]) -> int:
        """ 
        just do what is asked: just implement it
        """
        def check(arr):
            n = len(arr)
            for i in range(n-1):
                if arr[i] > arr[i+1]: return True
            return False
        arr = nums[:]
        ans = 0
        while check(arr):
            ans += 1
            idx = -1; mn = 10**6
            n = len(arr); t = []
            for i in range(n-1):
                if arr[i] + arr[i+1] < mn:
                    mn = arr[i] + arr[i+1]; idx = i
            i = 0
            while i < n:
                if i == idx:
                    t.append(arr[idx] + arr[idx+1])
                    i += 2
                else:
                    t.append(arr[i])
                    i += 1
            
            arr = t[:]

        return ans
        