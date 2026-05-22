class Solution {
public:
    int getCommon(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> st;
        for(auto v:nums1) st.insert(v);
        for(auto v:nums2){
            if(st.find(v) != st.end()) return v;
        }
        return -1;    
    }
};