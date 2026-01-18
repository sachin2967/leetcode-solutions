class Solution:
    def largestMagicSquare(self, grid: List[List[int]]) -> int:
        R, C = len(grid), len(grid[0])

        # Iterate size k from Largest -> Smallest
        for k in range(min(R, C), 1, -1):
            for r in range(R - k + 1):
                for c in range(C - k + 1):
                    
                    # 1. Target Sum (First Row)
                    # Slicing grid[r][c:c+k] is much faster than a loop
                    target = sum(grid[r][c : c+k])
                    
                    # 2. Check Rows
                    match = True
                    for i in range(1, k):
                        if sum(grid[r+i][c : c+k]) != target:
                            match = False; break
                    if not match: continue
                    
                    # 3. Check Cols
                    for j in range(k):
                        # Generator expression for column sum
                        col_sum = 0
                        for i in range(k):
                            col_sum += grid[r+i][c+j]
                        if col_sum != target:
                            match = False; break
                    if not match: continue
                        
                    # 4. Check Diagonals
                    d1 = sum(grid[r+i][c+i] for i in range(k))
                    if d1 != target: continue
                        
                    d2 = sum(grid[r+i][c+k-1-i] for i in range(k))
                    if d2 != target: continue
                    
                    # If we survived all checks, return k
                    return k
                    
        return 1