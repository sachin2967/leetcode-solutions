class Solution:
    def maxMatrixSum(self, matrix: List[List[int]]) -> int:
        """
        1 1 1 1 1 1 1 1 1 1 -1 
        obs: even -ves, all neutralise
        odd: 1 remaining
        """
        c = 0; sm = 0; mn = 10**6
        for r in matrix:
            for v in r:
                if v < 0: c+= 1
                sm += abs(v)
                mn = min(mn, abs(v))
        
        return sm if c%2 ==0 else sm - 2*mn
            

        