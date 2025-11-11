class Solution {
public:

    void count(unordered_map<int, pair<int, int>> &mp, string s, int m, int n, int i){
        
        int o = 0, z=0;

        for(auto j : s){
            if(j - '0' == 0 ) z++;
            else o++;
        }
        mp[i].first = z;
        mp[i].second = o;
        // cout<<z<<" - "<<o<<endl;
    }

    int solve(unordered_map<int, pair<int, int>> &mp, int i,int m, int n ,vector<vector<vector<int>>> &dp){
        if( m < 0 || n <0) return INT_MIN;
        if( i<0) return 0;
        if(dp[i][m][n] != -1) return dp[i][m][n];
        int not_take = solve(mp, i-1, m, n, dp);
        int take = 1 + solve(mp, i-1, m- mp[i].first, n - mp[i].second, dp);
        return dp[i][m][n] = max(take,not_take);
    }

    int findMaxForm(vector<string>& strs, int m, int n) {
        int t = strs.size();
        unordered_map<int, pair<int,int>> mp(t);
        
        for(int i = 0; i<t; i++){
            count(mp,strs[i], m, n, i);
        }
        // all counts arrived
        
        vector<vector<vector<int>>> dp(t + 1, vector<vector<int>>(m + 1, vector<int>(n + 1, -1)));
        return solve(mp, t -1,m, n, dp);
        
    }
    
};