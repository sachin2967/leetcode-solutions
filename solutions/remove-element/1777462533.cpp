class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n = nums.size();
        int i = 0; int j = n-1;
        while(i<j){
            while(i+1<n and nums[i]!=val) i++;
            while(j-1>=0 and nums[j]==val) j--;
            if(i<j) swap(nums[i],nums[j]);
            i++;
            j--;
        }
        int ans = 0;
        for(auto v:nums) ans += (v!=val);
        return ans;
    }
};