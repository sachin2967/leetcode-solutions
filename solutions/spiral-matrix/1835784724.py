class Solution:
    def spiralOrder(self, matrix: List[List[int]]) -> List[int]:
        m,n = len(matrix),len(matrix[0])
        vis = [ [0]*n for _ in range(m)]
        dj = [1,0,-1,0]
        di = [0,1,0,-1]
        i , j, d  = 0,0,0
        ans = []
        for r in range(m*n):
            ans.append(matrix[i][j])
            vis[i][j] += 1
            ni = i + di[d]
            nj = j + dj[d]
            if ni == m or ni <0 or nj == n or nj <0 or vis[ni][nj]!=0: d = (d+1)%4
            i = i + di[d]
            j = j + dj[d]
        return ans

        