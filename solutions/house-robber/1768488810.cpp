class Solution {
public:
    int n;
    int dp[110]; // will tell index,
    //better than prev code
    int rec(int i, vector<int>& nums) {
        if (i >= n) return 0;
        if (dp[i] != -1) return dp[i];
        int ans = 0;
        ans = max(ans, nums[i] + rec(i + 2, nums)); //2 choices
        ans = max(ans, rec(i + 1, nums));
        return dp[i] = ans;
    }

    int rob(vector<int>& nums) {
        n = nums.size();
        memset(dp, -1, sizeof(dp));
        return rec(0, nums);
    }
};