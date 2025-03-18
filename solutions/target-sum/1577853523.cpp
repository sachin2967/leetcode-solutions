class Solution {
public:
    vector<vector<int>> dp;
    int total_sum = 0;

    int rec(int i, int t, vector<int>& nums) {
        if(i == nums.size()) 
            return t == 0 ? 1 : 0;
        
        int shifted_t = t + total_sum;
        // Check bounds before accessing
        if(shifted_t < 0 || shifted_t >= dp[i].size()) 
            return 0;
        
        if(dp[i][shifted_t] != -1) 
            return dp[i][shifted_t];
        
        int add = rec(i+1, t - nums[i], nums);
        int subtract = rec(i+1, t + nums[i], nums);
        
        return dp[i][shifted_t] = add + subtract;
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        total_sum = accumulate(nums.begin(), nums.end(), 0);
        if(abs(target) > total_sum) return 0; // Early exit for impossible cases
        
        int n = nums.size();
        dp.resize(n, vector<int>(2 * total_sum + 1, -1));
        return rec(0, target, nums);
    }
};
