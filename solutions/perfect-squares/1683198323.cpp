class Solution {
public:

    int dp[100100];

    int rec(int n){
        if(n<0) return 1e9;
        if(n==0) return 0;
        if(dp[n]!=-1) return dp[n];

        int nos=1e9;
        for(int i=1;i*i<=n;i++){
           nos=min(nos,1+rec(n-i*i));
            
        }

        return dp[n]=nos;
    }



    int numSquares(int n) {
        memset(dp,-1,sizeof(dp));

        return rec(n);
        
    }
};