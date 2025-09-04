class Solution {
public:
    int n;
    int dp[10010];

    int rec(int i,vector<int>& nums){
        //pruning
        if(i>=n) return 1e8;
        //base case
        if(i==n-1) return 0;

        if(dp[i]!=-1) return dp[i];

        //choices
        int ans=1e9;
        for(int ch=1;ch<=nums[i];ch++){
            ans = min(ans, 1+rec(i+ch,nums));
        }

        return dp[i] = ans;
    }
    
    int jump(vector<int>& nums) {
        n=nums.size();
        if(n==0) return 0;
        memset(dp,-1,sizeof(dp));
        return rec(0,nums);
        
    }
};