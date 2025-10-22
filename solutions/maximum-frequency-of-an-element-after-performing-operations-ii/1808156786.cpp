class Solution {
public:
    int maxFrequency(vector<int>& nums, int k, int numOps) {
        //sweep line technique
        int n = nums.size();
        map<int,vector<int>> mp;
        for(auto v:nums){
            mp[v-k].push_back(1);
            mp[v].push_back(0);
            mp[v+k+1].push_back(-1);
        }
        int ans = 1;
         int sum = 0;
        for(auto v:mp){    
            int zero = 0;
            for(auto u:v.second){
                sum +=u;
                if(u==0) zero++;
            }
            ans = max(ans,zero + min(numOps,sum-zero));
        }
        return ans;
 
    }
};