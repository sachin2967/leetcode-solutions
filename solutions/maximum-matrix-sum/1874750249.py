class Solution:
    def maxMatrixSum(self, matrix: List[List[int]]) -> int:
        """
        1 1 1 1 1 1 1 1 1 1 -1 
        obs: in a row: even -ves, all can be neutralised
                        odd => one -ve will be left
        
        now comming to cols:
            even no of rows having negatives,  => all can be brought in a single col, and neutralised
            odd => smallest no will remain, i.e. (odd -1 ) neutralise, 1 remaining
        """
        ct = 0; sm = 0; mn = 10**6
        for r in matrix:
            c = 0
            for v in r:
                if v < 0: c+= 1
                sm += abs(v)
                mn = min(mn, abs(v))
            
            if c % 2 == 1: ct += 1
        
        return sm if ct %2 ==0 else sm - 2*mn
            

        