class Solution {
public:
    vector<int> avoidFlood(vector<int>& rains) {
        int n = rains.size();
        //see code with mik soln
        vector<int> ans(n,1);
        set<int> st;
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            if(rains[i]==0){
                st.insert(i);
            }else{
                ans[i] = -1;
                if(mp.count(rains[i])){
                    auto it = st.upper_bound(mp[rains[i]]);
                    if(it == st.end()) return {};
                    else{
                        int day = *it;
                        ans[day] = rains[i];
                        st.erase(day);
                    }
                }

                mp[rains[i]] = i;
            }
        }
        return ans;
    }
};