class Solution {
public:
    int n;
    int dp[110][110];
    int rec(int i, int j ,vector<vector<int>>& arr){
        if(i<0 or j<0 or j>=n) return 1e9;
        if(i==0) return arr[i][j];
        if(dp[i][j]!=1e5) return dp[i][j];
        return dp[i][j] = arr[i][j]  + min({rec(i-1,j-1,arr),rec(i-1,j,arr),rec(i-1,j+1,arr)});
    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        n = matrix.size();
        int ans = 1e9;
        for(int i=0;i<110;i++)for(int j=0;j<110;j++) dp[i][j] = 1e5;
        for(int i=0;i<n;i++) ans = min(ans, rec(n-1,i,matrix));
        return ans;    
    }
};