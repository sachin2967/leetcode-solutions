class Solution:
    def minimumAbsDifference(self, arr: List[int]) -> List[List[int]]:
        n = len(arr)
        arr.sort()
        mn = min(arr[i+1]-arr[i] for i in range(n-1))
        ans = [[arr[i],arr[i+1]]  for i in range(n-1) if arr[i+1]-arr[i] == mn]
        return ans
        