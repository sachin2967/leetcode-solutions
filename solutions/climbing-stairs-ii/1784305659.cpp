class Solution {
public:
    int dp[100010];
    int rec(int i, int n,vector<int>& costs){
        if(i>=n) return 1e9;
        if(i==n-1) return 0;
        if(i>=0)if(dp[i]!=-1) return dp[i];
        int ans = 1e9;
        if(i+1<n) ans = min(ans, costs[i+1]+1 + rec(i+1,n,costs));
        if(i+2<n) ans = min(ans, costs[i+2]+4 + rec(i+2,n,costs));
        if(i+3<n) ans = min(ans, costs[i+3]+9 + rec(i+3,n,costs));
        if(i>=0) return dp[i] = ans;
        return ans;
    }
    int climbStairs(int n, vector<int>& costs) {
        memset(dp,-1,sizeof(dp));
    return rec(-1,n,costs);
    }
};