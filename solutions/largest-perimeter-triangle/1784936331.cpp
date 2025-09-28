class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        int ans = 0;
        for(int i=0;i<n;i++){
             int j = i + 1; int k = n - 1;
            while(j<k){
            int a = nums[i]; int b = nums[j]; int c = nums[k];
            if(a + b <=c){
                if(nums[j+1] - nums[j] > nums[k-1] - nums[k]) k--;
                else j++;
            }else{
                ans = max(ans,a+b+c);
                j++;
            }
            }
        }
        return ans;
    }
};