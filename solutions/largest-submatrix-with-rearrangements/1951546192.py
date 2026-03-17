class Solution:
    def largestSubmatrix(self, mat: List[List[int]]) -> int:
        """ 
        i.e. we have to find area of rectangle
        if we sum over col, we would get 2 1 3
        and this nos will be constant, just there positions will change
        and we can arrange it in any order we want
        we just want to maximize area
        if we sort 1 2 3,
        after sorting every element to right will be bigger than arr[i], 
        so area would be (n-i)*arr[i]
        so for this eg it would be. 3 4 3, and max = 4(ans) 


        one problem: what if problem is like 3rd input, where rows in arr cant be taken together
        so we will have to build arr for each row, and moment some zero arrives, we have to make arr zero, so it cant take above values
        """
        m = len(mat); n = len(mat[0])
        arr = [0]*n; ans = 0
        for i in range(m):
            for j in range(n):
                arr[j] += mat[i][j]
                if mat[i][j] == 0: arr[j] = 0
            a = arr[:]
            a.sort()
            for i in range(n):
                a[i] = (n-i)*a[i]
            ans = max(ans, max(a))
        return ans
        