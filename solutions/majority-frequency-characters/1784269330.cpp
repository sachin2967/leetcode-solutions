class Solution {
public:
    string majorityFrequencyGroup(string s) {
        int n=s.size();
        map<char,int> mp;
        for(auto v:s) mp[v]++;
        vector<string> arr(n+1);
        for(auto v:mp){
            char c=v.first; int i = v.second;
            arr[i].push_back(c);
        }
        int mx=0; string ans;
        for(auto v:arr){
            if(v.size()>=mx) {ans=v; mx=v.size();}
        }
        return ans;
    }
};