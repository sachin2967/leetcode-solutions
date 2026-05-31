class Solution:
    def findIndices(self, nums: List[int], iD: int, vD: int) -> List[int]:
        n = len(nums)
        smx = [0 for _ in range(n)]
        smn = [0 for _ in range(n)]
        mx = -1
        mn = -1
        for i in range(n-1,-1,-1):
            if mx == -1 or nums[i] > nums[mx]:
                mx = i
            smx[i] = mx
        
        for i in range(n-1,-1,-1):
            if mn == -1 or nums[i] < nums[mn]:
                mn = i
            smn[i] = mn
        ans = [-1,-1]
        # print(smx, smn)
        for i in range(n):
            idx = i + iD
            if idx < n:
                if abs(nums[smx[idx]] - nums[i]) >= vD:
                    ans = [i, smx[idx]]
                    break
                elif abs(nums[smn[idx]] - nums[i]) >= vD:
                    ans = [i, smn[idx]]
                    break

        return ans
