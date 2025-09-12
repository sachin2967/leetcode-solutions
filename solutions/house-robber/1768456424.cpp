class Solution {
public:
    int n;
    int dp[110][2]; //will tell index, and if prev house was robbed or not

    int rec(int i,vector<int>& nums , int prev){
        if(i>n) return -1e9;
        if(i==n) return 0;

        if(dp[i][prev]!=-1) return dp[i][prev];

        int ans=0;
        if(prev) ans =max(ans,rec(i+1,nums,0));
        else{
            ans =max(ans,nums[i] + rec(i+1,nums,1));
            ans =max(ans, rec(i+1,nums,0));

        }
        
        return dp[i][prev]= ans;



    }

    int rob(vector<int>& nums) {
        n=nums.size();
        memset(dp,-1,sizeof(dp));

        return rec(0,nums,0);

        
    }
};