class Solution {
public:
    int minRemoval(vector<int>& nums, int k) {
        // """ > nums[i] + k 
        //    nums[i] ........mx
        //    mx - nums[i] <=k
        //    mx <= nums[i] + k   
        //     i .......j"""
        int n =nums.size();
        sort(nums.begin(), nums.end());
        int ans = n;
        for(int i=0;i<n;i++){
            int j = upper_bound(nums.begin(), nums.end(), 1LL*nums[i] * k) - nums.begin();
            j--;
            ans = min(ans, n - (j-i + 1));
        }
        return ans;
        
    }
};