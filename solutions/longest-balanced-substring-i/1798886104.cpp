class Solution {
public:
    int longestBalanced(string s) {
        int n = s.size();
        int ans = 0;
        for(int i=0;i<n;i++){
            unordered_map<char,int> mp;
            for(int j=i;j<n;j++){
                mp[s[j]]++;
                int ct = mp[s[j]];
                bool exist = true;
                for(auto v:mp){
                    if(v.second!=ct) {exist = false;break;}
                }
                if(exist) ans = max(j-i+1,ans);
            }
        }
        return ans;        
    }
};