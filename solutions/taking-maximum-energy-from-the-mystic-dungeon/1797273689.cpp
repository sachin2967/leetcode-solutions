class Solution {
public:
    int maximumEnergy(vector<int>& energy, int k) {
        int n = energy.size();
        int ans = -1e9;
        unordered_map<int,vector<int>> mp;
        for(int i=0;i<n;i++){
            mp[i%k].push_back(energy[i]);
        }
        for(auto v:mp){
            vector<int> temp = v.second;
            int m = temp.size();
            int sum = 0;
            for(int i=m-1;i>=0;i--){
                sum += temp[i];
                ans = max(ans,sum);
            }
        }
        return ans;        
    }
};