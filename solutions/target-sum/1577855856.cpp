class Solution {
public:

    vector<vector<int>> dp;
    int sum = 0;

    int rec(int i, int t,vector<int>& nums){

        int n=nums.size();

    

        if(i==n){
            if(t==0) return 1;
            else return 0;
        }

        int shifted_t = t + sum;
        // Check bounds before accessing
        if(shifted_t < 0 || shifted_t >= dp[i].size()) 
            return 0;

        if(dp[i][t+sum]!=-1) return dp[i][t+sum];

        return dp[i][t+sum]=rec(i+1,t-nums[i],nums) +  rec(i+1,t+nums[i],nums);





    }





    int findTargetSumWays(vector<int>& nums, int target) {

        int n=nums.size();

        
        for (int num : nums) sum += num; 

         dp.resize(n, vector<int>(2*sum + 1, -1));

       

        return rec(0,target, nums);
        
    }
};