class Solution:
    def maxCapacity(self, costs: List[int], cap: List[int], b: int) -> int:
        n = len(cap)
        s = 0
        for i in range(n):
            if costs[i] < b: s = max(s, cap[i])
        if n<2: return s
        arr = list(zip(costs, cap))
        arr.sort()
        # print(arr)
        lmax = [0]*n
        lmax[0] = arr[0][1]
        for i in range(1,n):
            lmax[i] = max(lmax[i-1], arr[i][1])
 
        d = 0
        for i in range(n-1,-1,-1):
            a = arr[i][1]
            rb = b - arr[i][0]
            j = bisect_right(arr, (rb,-1))
            j = min(j-1, i-1)
            # print(i, j)
            if arr[j][0]>rb or j < 0: continue
            a += lmax[j]
            d = max(a,d)                 
        return max(s,d)
            
            
        
        
        