class Solution {
public:
    vector<vector<int>>g;
    vector<int> vis;
    vector<int> ans;
    bool iscyc = false;

    void dfs(int sc){
        vis[sc]=2;
        for(auto v:g[sc]){
            if(vis[v]==1){
                if(iscyc) return;
                dfs(v);
            }else if(vis[v]==2){
                //cycle
                iscyc = true;
                return;
            }
        }
        vis[sc]=3;
        ans.push_back(sc); // postorder → topo sort
    }
    vector<int> findOrder(int n, vector<vector<int>>& prerequisites) {
        g.resize(n); vis.assign(n,1);
        for(auto e:prerequisites){
            int u = e[0]; int v = e[1];
            g[v].push_back(u);
        }

        for(int i=0;i<n;i++){
            if(vis[i]==1) dfs(i);
        }

        if(iscyc) return {};
        reverse(ans.begin(),ans.end());
        return ans;

    }
};