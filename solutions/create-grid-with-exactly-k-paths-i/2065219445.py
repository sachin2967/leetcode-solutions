class Solution:
    def createGrid(self, m: int, n: int, k: int) -> list[str]:
        ans = [["."]*n for _ in range(m)]

        if k == 1:
            for i in range(1,m):
                for j in range(n-1):
                    ans[i][j] = "#"
        elif k == 2:
            if m == 1 or n == 1: return []

            for i in range(1,m):
                for j in range(n-1):
                    ans[i][j] = "#"
            ans[1][n-2] = "."
        elif k == 3:
            if m == 1 or n == 1: return []
            if m == 2 and n == 2: return []

            if m > n:
                for i in range(1,m):
                    for j in range(n-1):
                        ans[i][j] = "#"

                ans[1][n-2] = "."
                ans[2][n-2] = "."
            else:
                for i in range(1,m):
                    for j in range(n-1):
                        ans[i][j] = "#"

                ans[1][n-2] = "."
                ans[1][n-3] = "."
        else:
            if m == 1 or n == 1: return []
            if m == 2 and n == 2: return []
            if m == 2 and n == 3: return []
            if m == 3 and n == 2: return []

            
            if m == 2:
                for j in range(n-4):
                    ans[1][j] = "#"
                for i in range(m):
                    ans[i] = "".join(ans[i])
                return ans

            if n == 2:
                for i in range(4,m):
                    ans[i][0] = "#"

                for i in range(m):
                    ans[i] = "".join(ans[i])
                return ans

            if m == 3 and n == 3:
                ans[0][n-1] = "#"
                ans[m-1][0]= "#"

                for i in range(m):
                    ans[i] = "".join(ans[i])
                return ans

            if m > n:
                for i in range(1,m):
                    for j in range(n-1):
                        ans[i][j] = "#"

                ans[1][n-2] = "."
                ans[2][n-2] = "."
                ans[3][n-2] = "."
            else:
                for i in range(1,m):
                    for j in range(n-1):
                        ans[i][j] = "#"

                ans[1][n-2] = "."
                ans[1][n-3] = "."
                ans[1][n-4] = "."

        for i in range(m):
            ans[i] = "".join(ans[i])

        return ans
        # print(ans)
            
        