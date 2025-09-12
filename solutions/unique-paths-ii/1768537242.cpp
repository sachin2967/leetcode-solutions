class Solution {
public:
    int dp[110][110];
    int rec(int i, int j,vector<vector<int>>& arr){
        if(i<0 or j<0 or arr[i][j]) return 0; //out of grid or obstacle
        if(i==0 and j==0) return 1; //basecases
        if(dp[i][j]!=-1) return dp[i][j];
        return dp[i][j] = rec(i-1,j,arr) + rec(i,j-1,arr);
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size();int n = obstacleGrid[0].size();
        memset(dp,-1,sizeof(dp));
        return rec(m-1,n-1,obstacleGrid);
    }
};