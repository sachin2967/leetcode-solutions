class Solution {
public:
    int canBeTypedWords(string text, string brokenLetters) {
        unordered_map<char,int> mp;
        int ans = 0;
        for(auto v:brokenLetters) mp[v]++;
        bool type = true;
        for(auto t:text){
            if(mp[t]) type = false;
            if(t==' ') {
                ans += type;
                type = true;
            }

        }
        ans += type; //last word
        return ans;
    }
};