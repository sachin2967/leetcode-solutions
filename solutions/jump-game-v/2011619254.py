class Solution:
    def maxJumps(self, arr: List[int], d: int) -> int:
        n = len(arr)
        nge = [0]*n; pge = [0]*n
        for i in range(n-1,-1,-1):
            j = i + 1
            while j  < n and arr[j] < arr[i]:
                j = nge[j] 
            nge[i] = j

        for i in range(n):
            j = i - 1
            while j >=0 and arr[j] < arr[i]:
                j = pge[j]
            pge[i] = j

        @cache
        def rec(i):
            
            a = 0
            for j in range(i-d, i+d+1):
                if j >=0 and j < n and j > pge[i] and j < nge[i] and arr[j] < arr[i]:
                    a = max(a, 1 + rec(j))
            return a

        ans = 0
        for i in range(n):
            ans = max(ans, rec(i) + 1)
            # print(ans)
        return ans


        