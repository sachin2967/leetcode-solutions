class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n=nums.size();
       int maxReach = 0;//max index that can be reached 
       for(int i=0;i<n;i++){
        if( i > maxReach) return false;
        maxReach = max(maxReach, i + nums[i]);
       }
       return true;
    }
};