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
        //except if there are no vow, alice can always win
        //bcz case 1: odd no of vowels: alice can take all string, bob cant move now
        //c2: even no of vowels: aice can take odd no, remaining are odd no, and bob cant take
        
        return true;
        
    }
};