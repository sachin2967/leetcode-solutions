class Solution:
    def maximalRectangle(self, mat: List[List[str]]) -> int:
        n = len(mat); m = len(mat[0])
        """
        this problem can be broken into maximum rectangle size in 1d array
        """
        def rec(arr):
            nse = [0]*m
            pse = [0]*m
            for i in range(m-1, -1,-1):
                j = i + 1
                while j < m and arr[j] >= arr[i]: j = nse[j]
                nse[i] = j   
    
            for i in range(m):
                j = i - 1
                while j >=0 and arr[j] >= arr[i]: j = pse[j]
                pse[i] = j
            a = 0
            for i in range(m):
                t = arr[i] * (nse[i] - pse[i] - 1)
                a = max(a, t)
            return a
        ans = 0
        arr = [0]*m
        for i in range(n):
            for j in range(m): 
                arr[j] += int(mat[i][j])
                if mat[i][j] == '0': arr[j] = 0 # important logic
            ans = max(ans, rec(arr))
        return ans





        