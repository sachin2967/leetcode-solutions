class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        const int n = nums.size();
        int nge[2*n]; //next greater element
        for(int i=0;i<n;i++) nums.push_back(nums[i]); //all elements 2 times
       
        for(int i=2*n-1;i>=0;i--){
            int idx = i+1;
            while(idx<2*n and nums[idx]<=nums[i]){
                idx = nge[idx];
            }
            nge[i] = idx;
        }
        vector<int> ans(n);
        for(int i = 0;i<n;i++){
            if(nge[i]!=2*n){
                ans[i] = nums[nge[i]];
            }else ans[i] = -1;
        }

        return ans;
        
    }
};