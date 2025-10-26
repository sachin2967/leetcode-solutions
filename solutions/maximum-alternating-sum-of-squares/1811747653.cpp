class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        int n = nums.size();
        for(int i=0;i<n;i++) nums[i] = abs(nums[i]);
        sort(nums.begin(),nums.end());
        long long sum = 0;
        for(auto v:nums) sum += v*v;
        long long neg = 0;
        for(int i=0;i<n/2;i++) neg += nums[i]*nums[i];
        return sum - 2*neg; 
    }
};