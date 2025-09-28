class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        int ans = 0;
        for(int i=2;i<n;i++){
           int a =  nums[i-2];
           int b = nums[i-1];
           int c = nums[i];
           if(a+b>c) ans = max(ans,a+b+c);
        }
        return ans;
    }
};