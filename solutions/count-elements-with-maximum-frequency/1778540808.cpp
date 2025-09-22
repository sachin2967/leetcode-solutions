class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        map<int,int> mp;
        for(auto v:nums) mp[v]++;
        int maxfreq = 0;
        for(auto v:mp){
            maxfreq= max(maxfreq,v.second);
        }
        int ans = 0;
        for(auto v:mp){
            if(v.second == maxfreq) ans+= maxfreq;
        }
        return ans;
        
    }
};