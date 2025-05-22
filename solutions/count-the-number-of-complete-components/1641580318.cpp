class Solution {
public:
    vector<vector<int>>g;
    vector<int> vis;

    void dfs(int i,int ct){
        vis[i]=ct;

        for(auto v:g[i]){
            if(!vis[v]) dfs(v,ct);
        }
    }



    int countCompleteComponents(int n, vector<vector<int>>& edges) {
        g.resize(n);
        vis.resize(n);

        for(int i=0;i<edges.size();i++){
            g[edges[i][0]].push_back(edges[i][1]);
            g[edges[i][1]].push_back(edges[i][0]);
        }

        int ct=0;

        for(int i=0;i<n;i++){
            if(!vis[i]){
                ct++;
                dfs(i,ct);
            }
        }

        map<int,int> mp; //node count

        for(auto v:vis){
            mp[v]++;
        }

        map<int,int> mp2;//edge count

        int ans=0;

        for(int i=0;i<n;i++){
            mp2[vis[i]]+=g[i].size();

        }

        for(auto &v:mp){
            v.second = v.second * (v.second-1);
        }


        for(auto v:mp2){
            if(v.second == mp[v.first]) ans++;
        }





        return ans;





        
    }
};