class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
        int mn = 0;
        unordered_map<int,int> mp;
        for(auto v:nums) mp[v]++;
        for(int i=1;i<1e5;i++){
            if(mp[i*k]==0) return i*k;
        }
        return 0;
        
    }
};