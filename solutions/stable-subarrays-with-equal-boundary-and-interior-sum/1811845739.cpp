class Solution {
public:
    long long countStableSubarrays(vector<int>& cap) {
        int n = cap.size();
        map<pair<int,long long>,pair<long long,int>> mp; //{num, rem_sum} => count
        vector<long long> pref(n);
        pref[0] = cap[0];
        for(int i=1;i<n;i++) pref[i] += pref[i-1] + cap[i];
        long long ans = 0;
        // for(auto v:pref) cout<<v<<" ";
        // cout<<endl;
        for(int i = 0;i<n;i++){
            long long rem_sum = pref[i] - 2*cap[i]; 
            long long ct = 0;
            if(mp.count({cap[i],rem_sum})){
                int j = mp[{cap[i],rem_sum}].second;
                ct = mp[{cap[i],rem_sum}].first;
               if(i-j+1>=3) ans +=ct;
                else ans += ct-1;
            }
            mp[{cap[i],pref[i]}] = {mp[{cap[i],pref[i]}].first+1,i};
        }
        return ans;   
    }
};