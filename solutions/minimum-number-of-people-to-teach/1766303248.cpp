class Solution {
public:
    int minimumTeachings(int n, vector<vector<int>>& lang, vector<vector<int>>& friends) {
        int m = lang.size();
        int lan = 0; int ctlan = 0;
        map<int,int> mp;
        set<int> pep;
        vector<vector<int>> rem; //remaining friends

        int ans = 0;
        for(auto f:friends){
            int u = f[0]; int v = f[1];

            //if they have something common
            map<int,int> cu; //
            for(auto v:lang[u-1]){
                cu[v]++;
            }
            bool isexist = false;
            for(auto v:lang[v-1]){
                if(cu[v]) {
                    isexist = true;
                    break;
                }
            }
            if(isexist) continue;
            //if they dont have common language, find most spoken lang among these people
            pep.insert(u-1);
            pep.insert(v-1);
            rem.push_back(f);
        }

        for(auto p:pep){
              for(auto l:lang[p]){
                mp[l]++;
                if(mp[l]>ctlan){
                    ctlan = mp[l];
                    lan = l;
                }
            }
        }


        for(auto f:rem){
            int u = f[0]; int v = f[1]; 
            //teach them most common lang among remaining frnds
            if(find(lang[u-1].begin(),lang[u-1].end(),lan) == lang[u-1].end()){
                lang[u-1].push_back(lan); ans++;
            }
            
            if(find(lang[v-1].begin(),lang[v-1].end(),lan) == lang[v-1].end()){
                lang[v-1].push_back(lan); ans++;
            }
        }

        return ans;

    }
};