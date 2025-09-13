class Solution {
public:
    int dp[210][20010];
    bool rec(int i, int sum,vector<int>& nums){
        if(sum<0) return false;
        if(i>=nums.size()){
            if(sum==0) return true;
            else return false;
        }
        if(dp[i][sum]!=-1) return dp[i][sum];
        return dp[i][sum] = rec(i+1,sum-nums[i],nums) or rec(i+1,sum,nums);
    }
    bool canPartition(vector<int>& nums) {
        int sum = 0;
        for(auto v:nums) sum+=v;
        if(sum&1) return false;//if odd return false
        memset(dp,-1,sizeof(dp));
        return rec(0,sum/2,nums);//try if we can make subset sum half 
    }
};