class Solution {
public:
    vector<int> twoSum(vector<int>& arr, int target) {
        int n=arr.size();
        multiset<pair<int, int>> st;
        for(int i=0;i<n;i++) {
        auto it=st.lower_bound({target-arr[i],-1e9});
        

        if (it != st.end() && it->first == target - arr[i]) return{it->second,i};
        st.insert({arr[i],i});
        
        }
        

        return {};


        
    }
};