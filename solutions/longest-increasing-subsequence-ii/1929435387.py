class sqrtd:
    def __init__(self,mx):
        n = mx+1
        nums = [0]*n 
        bz = int(sqrt(n)); bl = ceil(n/bz)
        block = [0]*bl
     
        def update(i, val):
            block[i//bz] = max(block[i//bz],val)
            nums[i] = max(nums[i], val)
        
        def query(a,b):
            l = a//bz; r = b//bz
            ans = 0
            if l == r:
                ans = max(ans,max(nums[a:b+1]))
                return ans
            # a ....((l+1)*bz - 1).[l+1 ....r].(r+1)*bz....b
            ans = max(ans, max(nums[a:(l+1)*bz]))
            if l+1 < r: ans = max(ans,max(block[l+1:r]))
            ans = max(ans,max(nums[r*bz:b+1]))
            return ans
        self.update = update
        self.query = query
    
class Solution:

    def lengthOfLIS(self, nums: List[int], k: int) -> int:
        """
        dp[i] = 1 + max(dp[j]), for j < i and arr[i] -  arr[j]  <= k 
        arr[i] > arr[j] >= arr[i] - k  => desired range

        so i want a my arr[j] in some range , trying to think in terms of segment tree => if for range [a , b]
        min([a,b]) >= arr[i] or max([a,b]) < arr[i] - k ===> surely this range or node is of no use
        so we can do down in tree till [a,b] lies in desired range. then we can find max dp in this range

        OR
        build segment tree on array values, and we need max of (arr[i]-k to arr[i]-1)
        and update dp values based on arr[i]

        this is method 2: 
            by sqrt decomposition
        """
        mx = max(nums)
        tree = sqrtd(mx)  
        n = len(nums)
        dp = [0] * n
        for i in range(n):
            a = max(nums[i] - k,0)
            b = nums[i] - 1
            dp[i] =  1 + tree.query(a,b)
            tree.update(nums[i], dp[i])
        return max(dp)




        