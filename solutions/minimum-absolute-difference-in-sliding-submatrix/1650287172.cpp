class Solution {
public:
   vector<vector<int>> minAbsDiff(vector<vector<int>>& grid, int k) {
    int m = grid.size(), n = grid[0].size();
    vector<vector<int>> ans(m - k + 1, vector<int>(n - k + 1));

    for (int i = 0; i <= m - k; ++i) {
        for (int j = 0; j <= n - k; ++j) {
            set<int> uniqueVals;

            // Collect values from the k x k submatrix starting at (i, j)
            for (int x = i; x < i + k; ++x) {
                for (int y = j; y < j + k; ++y) {
                    uniqueVals.insert(grid[x][y]);
                }
            }

            // If all elements are the same
            if (uniqueVals.size() == 1) {
                ans[i][j] = 0;
            } else {
                int minDiff = INT_MAX;
                vector<int> sortedVals(uniqueVals.begin(), uniqueVals.end());

                for (int z = 1; z < sortedVals.size(); ++z) {
                    minDiff = min(minDiff, sortedVals[z] - sortedVals[z - 1]);
                }
                ans[i][j] = minDiff;
            }
        }
    }

    return ans;
}


};