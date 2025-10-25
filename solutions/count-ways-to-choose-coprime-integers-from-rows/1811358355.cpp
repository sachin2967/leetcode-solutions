class Solution {
public:
    int m,n;
    int M = 1e9 + 7;
    int dp[200][200];
    int rec(int i, int g,vector<vector<int>>& mat){
        if(i>=m) {
            if(g==1) return 1;
             else return 0;}
        if(dp[i][g]!=-1) return dp[i][g];
        int ans = 0;
        for(int j=0;j<n;j++){
               ans += rec(i+1,__gcd(g,mat[i][j]),mat);
                ans %=M;
        }
        return dp[i][g] = ans;
    }
    int countCoprime(vector<vector<int>>& mat) {
        m = mat.size(); n = mat[0].size();
        memset(dp,-1,sizeof(dp));
        return rec(0,0,mat);
        
    }
};