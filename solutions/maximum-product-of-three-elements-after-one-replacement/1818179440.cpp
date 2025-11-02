class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        return max({llabs(1LL*nums[0]*nums[1]),llabs(1LL*nums[0]*nums[n-1]),llabs(1LL*nums[n-2]*nums[n-1])})*1e5; 
    }
};