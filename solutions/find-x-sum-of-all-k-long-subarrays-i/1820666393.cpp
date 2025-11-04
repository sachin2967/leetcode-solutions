class Solution {
public:
    vector<int> findXSum(vector<int>& nums, int k, int x) {
        int n = nums.size();
        vector<int> ans;
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
           if(i>=k) mp[nums[i-k]]--;

           if(i>=k-1){set<pair<int,int>> st;
           for(auto v:mp) st.insert({v.second,v.first});
           int j = 0;
           int sum = 0;
           auto it = st.rbegin();
           while(it!=st.rend() and j<x){
            // cout<<(it->first)<<" "<<(it->second)<<" "<<endl;
                sum += (it->first)*(it->second);
                it++;
                j++;
           }
           
           ans.push_back(sum);
           }
        }
        return ans;
        
    }
};