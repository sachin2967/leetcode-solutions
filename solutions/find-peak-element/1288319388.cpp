class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        set<pair<int,int>> st;
        int n=nums.size();

        for(int i=0;i<n;i++){
            st.insert({nums[i],i});
        }

     

        return st.rbegin()->second;
        
    }
};