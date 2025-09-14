class Solution {
public:
    vector<int> maxKDistinct(vector<int>& nums, int k) {
        priority_queue<int> pq;
        for(auto v:nums) pq.push(v);
        set<int> st;
        while(!pq.empty() and st.size()<k){
            st.insert(pq.top()); pq.pop();
        }
        vector<int> ans;
        for(auto v:st) ans.push_back(v);
        reverse(ans.begin(),ans.end());
        return ans;
        
    }
};