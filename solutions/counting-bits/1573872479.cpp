class Solution {
public:

    int dp[100010];
    int rec(int i){

        if(i==0) return 0;

        if(dp[i]!=-1) return dp[i];

        return dp[i]= (i&1) + rec((i>>1));

    }
    vector<int> countBits(int n) {

        memset(dp,-1,sizeof(dp));

        vector<int> ans;

        for(int i=0;i<=n;i++){

            ans.push_back(rec(i));
        }

        return ans;

        
    }
};