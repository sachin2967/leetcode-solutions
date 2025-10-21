class Solution {
public:
    int maxFrequency(vector<int>& nums, int k, int numO) {
        sort(nums.begin(),nums.end());
        int ans = 1;
        int mx = *max_element(nums.begin(),nums.end()) + k;
        int mn = *min_element(nums.begin(),nums.end()) - k;
        unordered_map<int,int> mp;
        for(auto v:nums) mp[v]++;
        for(int v=mn;v<=mx;v++){
            int ct1 = upper_bound(nums.begin(),nums.end(),v-1) - lower_bound(nums.begin(),nums.end(),v-k);
            int ct2 = upper_bound(nums.begin(),nums.end(),v+k) - lower_bound(nums.begin(),nums.end(),v+1);
            ans = max(ans,min(ct1+ct2,numO) + mp[v]);
        }
        return ans;   
    }
};