class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n=nums.size();
        int curr=nums[0];
        if(curr==0 and n>1) return false;
        for(int i=1;i<n;i++){
            curr = max(curr-1,nums[i]);
            if(curr==0 and i!=n-1) return false;
        }
        return true;
    }
};