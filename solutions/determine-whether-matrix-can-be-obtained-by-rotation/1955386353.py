class Solution:
    def findRotation(self, mat: List[List[int]], target: List[List[int]]) -> bool:
    
        def rotate(mat):
            n = len(mat)
            rot = [[0]*n for _ in range(n)]
            for i in range(n):
                for j in range(n):
                    rot[n-1-j][i] = mat[i][j]
            return rot
        return mat == target or rotate(mat) == target or rotate(rotate(mat)) == target or rotate(rotate(rotate(mat))) == target