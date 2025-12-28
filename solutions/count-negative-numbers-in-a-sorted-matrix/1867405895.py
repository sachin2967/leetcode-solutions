class Solution:
    def countNegatives(self, grid: List[List[int]]) -> int:
        ans = 0
        for v in grid:
            for u in v:
                if u < 0: ans+= 1
        return ans
        