import sys
from functools import lru_cache
from math import isqrt

# Set recursion limit to handle the depth of N rows
sys.setrecursionlimit(200000)

class Solution:
    def numberOfRoutes(self, grid: list[str], d: int) -> int:
        n, m = len(grid), len(grid[0])
        MOD = 10**9 + 7
        
        # Precompute constants to avoid recalculating in loops
        MAX_D_SAME = d
        MAX_D_PREV = isqrt(d**2 - 1) if d >= 1 else 0

        # Helper: Calculate Prefix Sum Array for a given list
        def make_prefix(arr):
            p = [0] * (m + 1)
            for k in range(m):
                p[k+1] = (p[k] + arr[k]) % MOD
            return p

        # Helper: Query range [L, R] from a prefix array
        def query(prefix, L, R):
            if L > R: return 0
            # Clamp bounds
            if L < 0: L = 0
            if R >= m: R = m - 1
            if L > R: return 0
            return (prefix[R+1] - prefix[L] + MOD) % MOD

        @lru_cache(maxsize=5) # Key optimization: Only keep recent rows in memory
        def get_row_states(i):
            """
            Returns a tuple of 2 Prefix Sum Arrays for row i:
            1. p_vert: Prefix sums of paths arriving Vertically (from below)
            2. p_horiz: Prefix sums of paths arriving Horizontally (from same row)
            """
            
            # --- BASE CASE: The Bottom Row (n-1) ---
            if i == n - 1:
                # 1. Vertical Arrivals (Start Points)
                curr_vert = [0] * m
                for c in range(m):
                    if grid[i][c] == '.':
                        curr_vert[c] = 1
                p_vert = make_prefix(curr_vert)
                
                # 2. Horizontal Arrivals (Moves on start row)
                curr_horiz = [0] * m
                for c in range(m):
                    if grid[i][c] == '.':
                        # Sum range [c-d, c+d] excluding c
                        total = query(p_vert, c - d, c + d)
                        curr_horiz[c] = (total - curr_vert[c] + MOD) % MOD
                p_horiz = make_prefix(curr_horiz)
                
                return p_vert, p_horiz

            # --- RECURSIVE STEP: Get data from previous row (i+1) ---
            # Note: We are moving UP, so 'previous' means row i+1
            p_prev_vert, p_prev_horiz = get_row_states(i + 1)
            
            curr_vert = [0] * m
            curr_horiz = [0] * m
            
            # A. Calculate Vertical Arrivals (Jump from i+1 to i)
            # Source can be Vertical OR Horizontal from row i+1
            # We need sum of both. Let's combine their prefix sums efficiently.
            # (Math: Sum(A) + Sum(B) = Sum(A+B))
            
            for c in range(m):
                if grid[i][c] == '.':
                    # We can jump from column k in row i+1 if dist <= MAX_D_PREV
                    # We need sum of (prev_vert[k] + prev_horiz[k])
                    range_sum_vert = query(p_prev_vert, c - MAX_D_PREV, c + MAX_D_PREV)
                    range_sum_horiz = query(p_prev_horiz, c - MAX_D_PREV, c + MAX_D_PREV)
                    curr_vert[c] = (range_sum_vert + range_sum_horiz) % MOD
            
            p_curr_vert = make_prefix(curr_vert)

            # B. Calculate Horizontal Arrivals (Move within row i)
            # Source must be Vertical arrival at row i (no double horizontal moves)
            for c in range(m):
                if grid[i][c] == '.':
                    # Move from k to c where dist <= d
                    # Source is strictly curr_vert
                    total = query(p_curr_vert, c - d, c + d)
                    # Subtract self (cannot stay still)
                    curr_horiz[c] = (total - curr_vert[c] + MOD) % MOD
            
            p_curr_horiz = make_prefix(curr_horiz)
            
            return p_curr_vert, p_curr_horiz

        # --- Final Answer ---
        # Get states for the top row (0)
        p_top_vert, p_top_horiz = get_row_states(0)
        
        # The answer is the total count in row 0 (range sum 0 to m-1)
        ans = (query(p_top_vert, 0, m-1) + query(p_top_horiz, 0, m-1)) % MOD
        return ans