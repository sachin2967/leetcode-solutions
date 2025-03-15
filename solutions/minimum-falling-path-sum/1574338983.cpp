class Solution {
public:
    vector<vector<int>> dp;

    int rec(int i, int j, vector<vector<int>>& arr) {
        int n = arr.size();

        if (j < 0 or j >= n)
            return 1e8;

        if (i == n) {

            return 0;
        }

        if (dp[i][j] != INT_MIN)
            return dp[i][j];

        int sum = 1e9;

        sum = min(sum, arr[i][j] + rec(i + 1, j - 1, arr));
        sum = min(sum, arr[i][j] + rec(i + 1, j, arr));
        sum = min(sum, arr[i][j] + rec(i + 1, j + 1, arr));

        return dp[i][j] = sum;
    }

    int minFallingPathSum(vector<vector<int>>& matrix) {

      

        int n = matrix.size();
         dp.resize(n, vector<int>(n, INT_MIN)); 

        int mn = 1e9;

        for (int i = 0; i < n; i++) {
            mn = min(mn, rec(0, i, matrix));
        }
        return mn;
    }
};