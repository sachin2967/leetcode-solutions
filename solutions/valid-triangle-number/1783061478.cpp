class Solution {
public:
    int triangleNumber(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        int ans = 0;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int c = nums[i] + nums[j];
                auto it1 =  lower_bound(nums.begin(),nums.end(),c) ;
                auto it2 = lower_bound(nums.begin()+j+1,nums.end(),nums[j]);
                // cout<<"Ct is "<<max(it1-it2,0)<<endl;
                ans += max((int)(it1 - it2),0);
            }
        }
        return ans;
        
    }
};