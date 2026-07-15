class Solution:
    def maximumElementAfterDecrementingAndRearranging(self, arr: List[int]) -> int:
        arr.sort(); n = len(arr)
        prev = 0
        for i in range(n):
            if abs(arr[i] - prev) > 1:
                arr[i] = prev + 1
            prev = arr[i]
        return arr[n-1]
        