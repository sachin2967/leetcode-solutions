class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        int mxm = nums[0];
        for(int i=1;i<n;i++){
            if(nums[i]<=mxm){
                mxm++;
                ans += (mxm - nums[i]); 
            }else mxm = nums[i];
        }
        return ans;
    }
};