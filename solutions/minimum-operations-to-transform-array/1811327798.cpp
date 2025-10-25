class Solution {
public:
    long long minOperations(vector<int>& nums1, vector<int>& nums2) {
        long long ans = 0;
        int n = nums1.size();
        int lops = 1e9;
        int last = nums2[n];//last elem
        for(int i=0;i<n;i++){
            ans += abs(nums1[i]-nums2[i]);
            if((last>=min(nums1[i],nums2[i])) and (last<=max(nums1[i],nums2[i]))) lops = 0;
            else lops = min({lops,abs(last  - nums1[i]),abs(last-nums2[i])});
            
        }
        return ans + lops + 1;
        
    }
};