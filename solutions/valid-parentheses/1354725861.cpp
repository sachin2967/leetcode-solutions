class Solution {
public:
    bool isValid(string s) {
        map<char,int> m;
        m['(']=1;
        m['{']=2;
        m['[']=3;
        m[')']=-1;
        m['}']=-2;
        m[']']=-3;
        int n=s.size();

        stack<char> st;

        for(int i=0;i<n;i++){
            
        if(!st.empty() and st.top()+m[s[i]]==0){
            st.pop();
        }else{
            if(m[s[i]]>0) st.push(m[s[i]]);
            else return false;

        }
        }
 
        if(st.empty()) return true;
        else return false;
        

    }
};