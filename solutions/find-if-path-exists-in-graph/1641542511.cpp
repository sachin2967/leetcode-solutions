class Solution {
public:
    vector<vector<int>> g;
    vector<int> vis;

    void dfs(int x,vector<vector<int>>& edges){
        vis[x]=1;

        for(auto v:g[x]){
            if(!vis[v]) dfs(v,edges);
        }
    }






    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {

        g.resize(n);
        vis.resize(n);

        for(int i=0;i<edges.size();i++){
            g[edges[i][0]].push_back(edges[i][1]);
            g[edges[i][1]].push_back(edges[i][0]);

        }

        dfs(source, edges);

        return vis[destination]==1;
        
    }
};