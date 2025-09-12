class Solution {
public:
    bool check(char c){
        vector<char> v = {'a','e','i','o','u'};
        if(find(v.begin(),v.end(),c)!=v.end()) return true;
        return false;
    }
    bool doesAliceWin(string s) {
        int n = s.size();
        int ct = 0;
        for(auto v:s){
            if(check(v)) ct++;
        }
        if(ct==0) return false;
        
        return true;
        
    }
};