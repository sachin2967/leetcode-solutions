class Solution {
public:
    bool isValid(string s) {
        map<char,int> mp;
        mp['('] = -1; mp[')'] = +1;
        mp['{'] = -2; mp['}'] = +2;
        mp['['] = -3; mp[']'] = +3;
        stack<char> st;
        for(auto v:s){
           if(!st.empty() and (mp[st.top()] + mp[v]) == 0 and mp[v]>0){ //last condn means new element should be closing bracket
                    st.pop();
            }else{
                st.push(v);
            }
        }
        
        return st.empty();    
    }
};