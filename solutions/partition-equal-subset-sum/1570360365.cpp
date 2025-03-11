class Solution {
public:
    bool rec(int i, int s, int sum, int n,vector<int>& nums, vector<vector<int>> &dp){
        if(i>=n or s>sum) return (s==sum);


        if(dp[i][s] != -1) return dp[i][s];


   





        return dp[i][s]=(rec(i+1,s+nums[i],sum,n,nums,dp) or rec(i+1,s,sum,n,nums,dp));







    }

    bool canPartition(vector<int>& nums) {
       
        int n=nums.size();
         if(n<=1) return false;
        int sum=0;
        
        for(int i=0;i<n;i++) sum+=nums[i];


        if(sum%2 !=0) return false;
        sum=sum/2;

        vector<vector<int>> dp(n, vector<int>(sum + 1, -1));

        return rec(0,0,sum,n,nums ,dp);

        
    }
};