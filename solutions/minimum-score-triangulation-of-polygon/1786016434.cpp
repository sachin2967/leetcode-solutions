class Solution {
public:
    int n;
    int dp[55][55];
    int rec(int i, int j, vector<int>& arr) {
        if(i+1==j) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        int ans = 1e9;
        for (int k = i+1; k < j; k++) {
            int a;
            a =arr[i] * arr[k] * arr[j]  + rec(i, k, arr) + rec(k, j, arr);
            ans = min(a,ans);
        }
        return dp[i][j] = ans;
    }
    int minScoreTriangulation(vector<int>& values) {
        n = values.size();
        memset(dp,-1,sizeof(dp));
        return rec(0, n - 1, values);
    }
};