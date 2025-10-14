class Solution {
public:
    bool hasIncreasingSubarrays(vector<int>& nums, int k) {
        int n = nums.size();
        for(int i=0;i<=n-2*k;i++){
            bool c1 = true,c2 = true;
            for(int j=i;j<=i+k-2;j++){
                if(nums[j]>=nums[j+1]) c1 = false;  
            }
             for(int j=i+k;j<=i+2*k-2;j++){
                if(nums[j]>=nums[j+1]) c1 = false;  
            }
            if(c1 and c2) return true;
        }
        return false;
        
    }
};