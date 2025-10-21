class Solution {
public:
    set<string> st;
    string rotate(string s, int b){
        int n = s.size();
        string r="";
        for(int i=0;i<n;i++){
            r+= s[(i+b)%n];
        }
        return r;
    }
    string adds(string s, int a){
        int n = s.size();
        string r="";
        for(int i=0;i<n;i++){
           if(i%2) r +=  ((s[i] - '0') + a)%10 + '0';
           else r += s[i];
        }
        return r;

    }
    void rec(string s, int a, int b){
        st.insert(s);
        //choice 1: rotate
        string s1 = rotate(s,b);
        if(st.count(s1)==0) rec(s1,a,b);
        //choice 2: add
        string s2 = adds(s,a);
        if(st.count(s2)==0) rec(s2,a,b);
        return;

    }
    string findLexSmallestString(string s, int a, int b) {
        //contrints are small and there are choices, so rec, but dont explore same state again and again
        rec(s,a,b);
        return *st.begin();
    }
};