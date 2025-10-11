class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        int ct = 0;
        for(int i=2;i<n;i++){
            if(nums[i-1] + nums[i-2] == nums[i]) {ct++; ans = max(ans,ct);}
            else ct = 0;
        }
        return ans + 2;
        
    }
};