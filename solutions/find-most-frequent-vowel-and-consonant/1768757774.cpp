class Solution {
public:
    bool check(char c){
        if(c=='a' or c=='e' or c=='i' or c=='o' or c=='u') return true;
        return false;
    }
    int maxFreqSum(string s) {
        map<char,int> mp;
        for(auto v:s) mp[v]++;
        int nv = 0,nc=0;
        for(auto v:s){
            if(check(v)) nv = max(nv,mp[v]);
            else nc = max(nc,mp[v]);
        }
        return nv+nc;
        
    }
};