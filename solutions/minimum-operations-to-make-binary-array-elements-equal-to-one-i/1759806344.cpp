class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        for(int i=0;i<n-2;i++){
            if(nums[i]==0){
                ans++;
                for(int j=i;j<i+3;j++){
                    nums[j] ^= 1;
            }}
        }
        if(!nums[n-1] or !nums[n-2]) return -1;
        return ans;
        
    }
};