class Solution {
public:
    int largestMagicSquare(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int ans = 1; // Minimum answer is always 1

        // Iterate size k from max possible down to 2
        for (int k = min(m, n); k > 1; --k) {
            // Iterate top-left corner (i, j)
            for (int i = 0; i <= m - k; ++i) {
                for (int j = 0; j <= n - k; ++j) {
                    if (check(grid, i, j, k)) {
                        return k; // Found largest possible, return immediately
                    }
                }
            }
        }
        return ans;
    }

private:
    // Naive Check: O(k^2)
    bool check(vector<vector<int>>& grid, int r, int c, int k) {
        // 1. Calculate target sum from the first row
        long long target = 0;
        for (int j = 0; j < k; ++j) target += grid[r][c + j];

        // 2. Check all rows
        for (int i = 1; i < k; ++i) {
            long long sum = 0;
            for (int j = 0; j < k; ++j) sum += grid[r + i][c + j];
            if (sum != target) return false;
        }

        // 3. Check all columns
        for (int j = 0; j < k; ++j) {
            long long sum = 0;
            for (int i = 0; i < k; ++i) sum += grid[r + i][c + j];
            if (sum != target) return false;
        }

        // 4. Check Diagonal (Top-Left to Bottom-Right)
        long long d1 = 0;
        for (int i = 0; i < k; ++i) d1 += grid[r + i][c + i];
        if (d1 != target) return false;

        // 5. Check Anti-Diagonal (Top-Right to Bottom-Left)
        long long d2 = 0;
        for (int i = 0; i < k; ++i) d2 += grid[r + i][c + k - 1 - i];
        if (d2 != target) return false;

        return true;
    }
};