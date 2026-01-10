class Solution:
    def rotate(self, matrix: List[List[int]]) -> None:
        """
        Do not return anything, modify matrix in-place instead.
        1 2 3                1 4 7                7 4 1
        4 5 6  => Transpose  2 5 8 row reverse => 8 5 2
        7 8 9                3 6 9                9 6 3
        """
        n = len(matrix)
        for i in range(n):
            for j in range(i,n):
                matrix[i][j], matrix[j][i] = matrix[j][i], matrix[i][j]
        for m in matrix:
            m.reverse()

        