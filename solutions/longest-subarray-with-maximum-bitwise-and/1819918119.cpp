class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        // by max bitwise AND of subarray => is just max no, because other numbers can just keep it same or decreae it
        int mx = *max_element(nums.begin(),nums.end());
        int ans = 0;
        int l = 0;
        for(int i=0;i<n;i++){
            if((mx&nums[i]) == mx){ //same logic, if they keep same, then OK, else 0
                l++;
                ans = max(ans,l);
            }else l = 0;
        }
        return ans;
    }
};