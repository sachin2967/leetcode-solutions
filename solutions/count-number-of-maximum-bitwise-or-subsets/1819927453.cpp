class Solution {
public:
    int countMaxOrSubsets(vector<int>& nums) {
        int n = nums.size();
        int mx = 0; //max possible OR of subset or subarray is, OR of all
        for(auto v:nums) mx |= v;
        int ans = 0;
        //2^n subsets
        //n*2^n passes of n<=15 or 16
        for(int i=0;i<(1<<n);i++){
            int xr = 0;
            for(int j=0;j<n;j++){
                if(i&(1<<j)) xr |= nums[j];
            }
            if(xr==mx) ans++;
        }
        return ans; 
    }
};