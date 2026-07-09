class Solution:
    def pathExistenceQueries(self, n: int, nums: List[int], maxD: int, qu: List[List[int]]) -> List[bool]:
        n = len(nums)
        ct = 1
        conn = [0]*n
        conn[0] = 1
        for i in range(1,n):
            if abs(nums[i] - nums[i-1]) > maxD:
                ct += 1
            conn[i] = ct
        ans = []
        for u , v in qu:
            if conn[u] == conn[v]:
                ans.append(True)
            else:
                ans.append(False)
        return ans


        