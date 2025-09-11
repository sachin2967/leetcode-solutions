class Solution {
public:
    string removeKdigits(string num, int k) {
        //question of monotonic stack
        // too many edge cases
        int n = num.size();
        if(k==n) return "0";
        stack<char> st;
        int ct = 0;
        for(auto v:num){
            if(!st.empty() and st.top() > v and ct<k){
                while(!st.empty() and st.top() > v  and ct<k){
                    st.pop();
                    ct++;
                }
            }
            st.push(v);
        }

        //remaining eg, in case of 1234
        while(ct<k){
            st.pop();
            ct++;
        }
       
        string ans = "";
        while(!st.empty()){
            char c = st.top(); st.pop();
            ans += c;
        }

        reverse(ans.begin(),ans.end());
        int m = ans.size();
        for(int i=0;i<m;i++){
            if(ans[i]!='0') return ans.substr(i,m-i);
        }
        return "0";
        
    }
};