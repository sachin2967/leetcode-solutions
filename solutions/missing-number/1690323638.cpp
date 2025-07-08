class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n=nums.size();
        long long sum=0;
        for(auto v:nums) sum+=v;

        return n*(n+1)/2*1LL -sum;
        
    }
};