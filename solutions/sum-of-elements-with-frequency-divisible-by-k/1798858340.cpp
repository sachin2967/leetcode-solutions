class Solution {
public:
    int sumDivisibleByK(vector<int>& nums, int k) {
        map<int,int> mp;
        int ans = 0;
        for(auto v:nums) mp[v]++;
        for(auto v:mp){
            if(v.second %k==0) ans+= v.first * v.second;
        }
        return ans; 
    }
};