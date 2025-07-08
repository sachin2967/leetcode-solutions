class Solution {
public:
    vector<int> majorityElement(vector<int>& arr) {
        int n = arr.size();
        vector<int> ans;
       unordered_map<int,int> mp;
       for(auto v:arr) mp[v]++;

       for(auto v:mp){
        if(v.second>n/3) ans.push_back(v.first);
       }

        return ans;
    }
};
