class Solution {
public:
    int dp[100010][3][3];
    int M = 1e9 + 7;
    int rec(int i, int o, int e,vector<int> &nums){
        if(o>=3 or e>=3) return 0;
        if(i<0) {
            if(e or o) return 1;
            else return 0;
        }
        long long ans = 0;
        if(dp[i][o][e]!=-1) return dp[i][o][e];
        if(nums[i]&1){
            ans += (rec(i-1,o+1,0,nums)%M + rec(i-1,o,e,nums)%M)%M;
        }else{
            ans += (rec(i-1,0,e+1,nums)%M + rec(i-1,o,e,nums)%M)%M;
        }
        return dp[i][o][e] = ans;
    }

    int countStableSubsequences(vector<int>& nums) {
        int n = nums.size();
        memset(dp,-1,sizeof(dp));
        return rec(n-1,0,0,nums);

    }
};