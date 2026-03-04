class Solution:
    def numSpecial(self, mat: List[List[int]]) -> int:
        m = len(mat); n = len(mat[0])
        ans = 0

        def check(i,j):
            if mat[i][j] == 0: return False
            for p in range(m):
                if p != i and mat[p][j] == 1: return False
            for q in range(n):
                if q != j and mat[i][q] == 1: return False
            return True
        
        for i in range(m):
            for j in range(n):
                ans += int(check(i,j))
        return ans
        
        