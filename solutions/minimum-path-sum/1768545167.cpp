class Solution {
public:
    int dp[210][210];
    int rec(int i, int j,vector<vector<int>>& arr){
        if(i<0 or j<0) return 1e9;
        if(i==0 and j==0) return arr[0][0];
        if(dp[i][j]!=-1) return dp[i][j];
        return dp[i][j] = arr[i][j] + min(rec(i-1,j,arr),rec(i,j-1,arr));
    }
    int minPathSum(vector<vector<int>>& grid) {
        int m = grid.size(); int n = grid[0].size();
        memset(dp,-1,sizeof(dp));
        return rec(m-1,n-1,grid);     
    }
};