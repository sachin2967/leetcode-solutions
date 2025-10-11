class Solution {
public:
    unordered_map<int,int> mp;
    vector<int> temp;
    long long dp[100010];
    long long rec(int i){
        if(i>=temp.size()) return 0;
        if(dp[i]!=-1) return dp[i];
        long long ans = 0;
        int j = lower_bound(temp.begin()+1,temp.end(),temp[i]+ 3) - temp.begin();
        ans = max(rec(i+1),1LL*temp[i]*mp[temp[i]] + rec(j));
        return dp[i] = ans;
    }
    long long maximumTotalDamage(vector<int>& power) {
        //took help from codewithmik
        for(auto v:power) mp[v]++;
        for(auto v:mp) temp.push_back(v.first);
        sort(temp.begin(),temp.end());
        memset(dp,-1,sizeof(dp));
        return rec(0);
    }
};