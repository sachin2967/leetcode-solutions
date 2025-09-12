class Solution {
public:
    int dp[210][210];
    int rec(int i, int j ,vector<vector<int>>& arr ){
        if(i<0 or j<0 or j>i) return 1e9;
        if(i==0 and j==0) return arr[0][0];
        if(dp[i][j]!=1e9) return dp[i][j];
        return dp[i][j] = arr[i][j] + min(rec(i-1,j,arr),rec(i-1,j-1,arr));
    }
    int minimumTotal(vector<vector<int>>& triangle) {
        int ans = 1e9; int m = triangle.size(); int n = triangle[m-1].size();
        for(int i=0;i<210;i++)for(int j=0;j<210;j++) dp[i][j] = 1e9;
        for(int i=0;i<n;i++){
            ans = min(ans,rec(m-1,i,triangle));
        }
        return ans;        
    }
};