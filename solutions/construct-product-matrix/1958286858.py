class Solution:
    def constructProductMatrix(self, grid: List[List[int]]) -> List[List[int]]:
        """  
        dont know why its 2074 rated
        because product can be very large, 
        12345 => 2469 * 5 => 823 * 3*5 => 823 looks prime

        i.e i want (a/b)%mod = a%mod * (1/b)%mod
        if mod is prime, then (1/b)%mod can be computed

        current code will give TLE because, p can be very large, (10^9)^(10^5), and computing this mod take log(n)
        so can be make p small. we know that its something like a1*a2*....ai....amn/ai -> for the term
        so what if we store this nos in from of b1*b2*.....bi.....bmn/bi, where bi = ai%mod
        problem here what if bi is zero?? it will make whole product zero
        so lets keep terms in product p, which are non zero, and keep count of zero terms. if this count is >=2. then all terms in ans = 0.
        if <=1:
            if current bi == 0: return p
            else: p/ bi

        here, p is product of all
        Note: and mod can be taken normals, since nos would be reduced. what it would be. 
        what can be max p now. nos <=12345 i.e 10^5
        so (10^5)^(10^5) => 10^(5*10^5), log of this would still be 5*10^5*log(10) => even this would fail => suprisingly this got passed

        optimised would be, calculate prfix and suffix for multiplication
        """
        n = len(grid); m = len(grid[0])
        ans = [[0]*m for _ in range(n)]
        pre = [1]*(m*n)
        suf= [1]*(m*n); mod = 12345
        for i in range(n):
            for j in range(m):
                idx = i*m+j
                pre[idx] = ((pre[idx-1] if idx -1 >=0 else 1)*grid[i][j]) % mod

        for i in range(n-1,-1,-1):
            for j in range(m-1,-1,-1):
                idx = i*m+j
                suf[idx] = ((suf[idx+1] if idx + 1 < m*n else 1)*grid[i][j]) % mod
         
        for i in range(n):
            for j in range(m):
                idx = i*m + j
                ans[i][j] = ((pre[idx-1] if idx -1 >=0 else 1)*(suf[idx+1] if idx + 1 < m*n else 1))%mod
        # print(pre,suf)
        return ans 
        