class Solution {
public:
    int dp[110][110];
    int rec(int i, int j){
        if(i<0 or j<0) return 0;
        if(i==0 and j==0) return 1;
        if(dp[i][j]!=-1) return dp[i][j];
        return dp[i][j] = rec(i-1,j)  + rec(i,j-1);
    }
    int uniquePaths(int m, int n) {
        memset(dp,-1,sizeof(dp));
        return rec(m-1,n-1);   
    }
};