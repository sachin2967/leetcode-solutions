class Solution {
public:
int dp[100][100];

    int rec(int x, int y){
        if(x==0 || y==0) return 1;
        if(dp[x][y]) return dp[x][y];

        dp[x][y]=rec(x-1,y) + rec(x,y-1);

        return dp[x][y];



    }



    int uniquePaths(int m, int n) {
        int ct=0;
        return rec(m-1,n-1);
        
    }
};