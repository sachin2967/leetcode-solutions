class Solution {
public:

    

    int rec(int i, int t,vector<int>& nums){

        int n=nums.size();

    

        if(i==n){
            if(t==0) return 1;
            else return 0;
        }

        return rec(i+1,t-nums[i],nums) +  rec(i+1,t+nums[i],nums);





    }





    int findTargetSumWays(vector<int>& nums, int target) {

        return rec(0,target, nums);
        
    }
};