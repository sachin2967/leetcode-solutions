class Solution {
public:
    int maxDistinctElements(vector<int>& nums, int k) {
        int n = nums.size();
        int ans = 0;
        sort(nums.begin(),nums.end());
        int elm = -1e9; //smallest elem poss
        for(int i=0;i<n;i++){
            elm = max(elm,nums[i]-k);
            if(nums[i]-k <= elm and elm <= nums[i]+k){
                elm++;
                ans++;
            }
        }

        return ans;
    }
};