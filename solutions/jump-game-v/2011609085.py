class Solution:
    def maxJumps(self, arr: List[int], d: int) -> int:
        n = len(arr)
        g = defaultdict(list)
        for i in range(n):
            pge = -1; nge = n
            for j in range(i-1,-1,-1):
                if j>=0 and arr[j] >= arr[i]:
                    pge = j
                    break
            for j in range(i+1,n):
                if j<n and arr[j] >= arr[i]:
                    nge = j
                    break
            # print(pge, nge)
            for j in range(pge,nge+1):
                if j >= i - d and j <= i + d  and j >=0 and j<n and arr[j] < arr[i] :
                    g[i].append(j)
        # print(g)
        ans = 0

        @cache
        def dfs(sc):    
            a = 0
            for v in g[sc]:
                    a = max(a,dfs(v))
            return a + 1
        
        for i in range(n):
            ans = max(ans, dfs(i))
            # print(ans)
        return ans


        