class Solution {
public:
    bool check(string &s, unordered_map<char,int> &mp){
        for(auto v:s){
            if(mp[v]==0) return false;
        }
        return true;
    }
    int countConsistentStrings(string allowed, vector<string>& words) {
        int ans = 0;
        unordered_map<char,int> mp;
        for(auto v:allowed) mp[v]++;
        for(auto s:words) ans += check(s,mp);
        return ans;
    }
};