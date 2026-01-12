import sys
from math import isqrt

class Solution:
    def numberOfRoutes(self, grid: list[str], d: int) -> int:
        n, m = len(grid), len(grid[0])
        MOD = 10**9 + 7
        
        # dp_vert[c]: Ways to reach cell (r, c) arriving Vertically (from below)
        # dp_horiz[c]: Ways to reach cell (r, c) arriving Horizontally (from same row)
        
        # --- 1. Base Case: Bottom Row (n-1) ---
        dp_vert = [0] * m
        for c in range(m):
            if grid[n-1][c] == '.':
                dp_vert[c] = 1 # Start points
        
        # Calculate horizontal moves possible on the starting row
        dp_horiz = [0] * m
        
        # Helper for Prefix Sums (O(1) range queries)
        def get_prefix(arr):
            p = [0] * (m + 1)
            for i in range(m):
                p[i+1] = (p[i] + arr[i]) % MOD
            return p

        def query(prefix, L, R):
            if L > R: return 0
            # Clamp to grid bounds
            L = max(0, L)
            R = min(m - 1, R)
            if L > R: return 0
            return (prefix[R+1] - prefix[L] + MOD) % MOD

        # Fill dp_horiz for the bottom row
        p_vert = get_prefix(dp_vert)
        for c in range(m):
            if grid[n-1][c] == '.':
                # Can move sideways from any valid start point
                # Range [c-d, c+d], excluding c itself
                total = query(p_vert, c - d, c + d)
                dp_horiz[c] = (total - dp_vert[c] + MOD) % MOD

        # --- 2. Iterate Upwards (Row n-2 to 0) ---
        for r in range(n - 2, -1, -1):
            new_dp_vert = [0] * m
            new_dp_horiz = [0] * m
            
            # Combine previous row's states: Sources for vertical jump
            # We can jump from (r+1) if we arrived there Vertically OR Horizontally
            prev_combined = [(dp_vert[c] + dp_horiz[c]) % MOD for c in range(m)]
            p_prev = get_prefix(prev_combined)
            
            # Constraint: 1^2 + dx^2 <= d^2  => dx <= sqrt(d^2 - 1)
            max_v_dist = isqrt(d*d - 1) if d >= 1 else 0
            
            # A. Calculate Vertical Arrivals (for row r)
            for c in range(m):
                if grid[r][c] == '.':
                    new_dp_vert[c] = query(p_prev, c - max_v_dist, c + max_v_dist)
            
            # B. Calculate Horizontal Arrivals (for row r)
            # Source must be new_dp_vert (cannot chain horizontal moves)
            p_curr_vert = get_prefix(new_dp_vert)
            
            for c in range(m):
                if grid[r][c] == '.':
                    # Range [c-d, c+d], excluding c itself
                    total = query(p_curr_vert, c - d, c + d)
                    new_dp_horiz[c] = (total - new_dp_vert[c] + MOD) % MOD
            
            # Update pointers for next iteration
            dp_vert = new_dp_vert
            dp_horiz = new_dp_horiz

        # --- 3. Final Answer ---
        # Sum of all valid paths ending at row 0
        ans = sum(dp_vert) + sum(dp_horiz)
        return ans % MOD