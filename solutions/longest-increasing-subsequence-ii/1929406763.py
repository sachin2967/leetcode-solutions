class segtree:
    def __init__(self,mx):
        inf = 10**10
        n = mx+1
        nums = [-inf]*n 
        tree = [0]*(4*n)
        
        def build(idx,l,r):
            if l == r:
                tree[idx] = nums[l]
                return
            mid = (l+r)//2
            build(2*idx,l,mid)
            build(2*idx+1,mid+1,r)
            tree[idx] = max(tree[2*idx], tree[2*idx+1])

        build(1, 0, n - 1)  
        def update(i, val,idx,l,r):
            if l == r:
                tree[idx] = val
                nums[i] = val
                return
            mid = (l+r)//2
            if i <= mid:
                update(i,val,2*idx,l,mid)
            else:
                update(i,val,2*idx+1,mid+1,r)
            tree[idx] = max(tree[2 * idx] , tree[2 * idx + 1])
        
        def query(a,b,idx,l,r):
            if b < l or a > r:
                return -inf
            if l>=a and r<=b:
                return tree[idx]
            mid = (l+r)//2
            return max(query(a,b,2*idx,l,mid) , query(a,b,2*idx+1,mid+1,r))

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
        """
        mx = max(nums)
        tree = segtree(mx)  
        n = len(nums)
        dp = [0] * n
        for i in range(n):
            a = max(nums[i] - k,0)
            b = nums[i] - 1
            dp[i] =  1 + max(tree.query(a,b,1,0,mx),0)
            tree.update(nums[i], dp[i], 1,0,mx)
        return max(dp)




        