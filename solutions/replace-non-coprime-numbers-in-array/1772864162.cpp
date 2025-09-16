class Solution {
public:
    vector<int> replaceNonCoprimes(vector<int>& nums) {
        vector<int> ans;
        stack<int> st;
        for(auto v:nums){
            while(!st.empty() and __gcd(st.top(),v)>1){
                v = 1LL*v*st.top() / __gcd(st.top(),v);
                st.pop();
            }
            st.push(v);
        }
        while(!st.empty()){
            ans.push_back(st.top()); st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
        
    }
};