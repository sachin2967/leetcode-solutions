class Solution {
public:
    int maxFrequency(vector<int>& nums, int k, int numO) {
        //method 2: possible candidates are a + k, a, a - k
        sort(nums.begin(),nums.end());
        int ans = 1;
        unordered_map<int,int> mp;
        for(auto v:nums) mp[v]++;
        for(auto num:nums){
            int dn[3] = {-k,0,k};
            for(int i = 0;i<3;i++){ 
            int v = num + dn[i]; 
            int ct1 = upper_bound(nums.begin(),nums.end(),(long long)v-1) - lower_bound(nums.begin(),nums.end(),(long long)v-k);
            int ct2 = upper_bound(nums.begin(),nums.end(),(long long)v+k) - lower_bound(nums.begin(),nums.end(),(long long)v+1);
            ans = max(ans,min(ct1+ct2,numO) + mp[v]);}
        }
        return ans;   
    }
};