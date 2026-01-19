class Solution:
    def maxSideLength(self, mat: List[List[int]], th: int) -> int:
        """
        binary search can be applied, check fn=> (m*n) => total tc: m*n*log 300 => pass
        prefix sum for area
        """
        m = len(mat); n = len(mat[0])
        pre = [[0]*(n+1) for _ in range(m+1)]
        for i in range(1,m+1):
            for j in range(1,n+1):
                pre[i][j] = mat[i-1][j-1] + pre[i-1][j] + pre[i][j-1] -pre[i-1][j-1]
       
        def check(mid):
            for i in range(1,m+1-(mid-1)):
                for j in range(1,n+1-(mid-1)):
                    a =  pre[i+mid-1][j+mid-1] - pre[i+mid-1][j-1] - pre[i-1][j+mid-1] + pre[i-1][j-1] #prefix area
                    if a <= th: return True
            return False
        
        lo = 0; hi = min(m,n); ans = 0
        while lo<=hi:
            mid = (lo + hi)//2
            if check(mid):
                ans = mid
                lo = mid + 1
            else: hi = mid -1 
        
        return ans