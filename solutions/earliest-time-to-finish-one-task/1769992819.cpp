class Solution {
public:
    int earliestTime(vector<vector<int>>& tasks) {
        int ans = 1e9;
        for(auto v:tasks) ans = min(ans,v[0]+v[1]);
        return ans;
    }
};