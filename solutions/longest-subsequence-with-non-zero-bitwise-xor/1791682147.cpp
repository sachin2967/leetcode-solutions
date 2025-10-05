class Solution {
public:

    int longestSubsequence(vector<int>& nums) {
        int n = nums.size();
        int xr = 0;
        for(auto v:nums) xr^=v;
        if(xr) return n;
        for(auto v:nums){
            if(v) return n-1;
        } 
        return 0;
    }
};