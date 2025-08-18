class Solution {
public:
    int n;
    bool isbp = true;
    vector<int> vis;

    void dfs(int sc, int c,vector<vector<int>>& graph ){
        vis[sc] = c;
        for(auto v:graph[sc]){
            if(!vis[v]){
                dfs(v,3-c,graph);
            }else if(vis[v]==c){
                isbp=false;
                return;
            }
        }
    }

    bool isBipartite(vector<vector<int>>& graph) {
      n = graph.size(); 
      vis.resize(n);
      //refer notes
      for(int i=0;i<n;i++){
        if(!vis[i]){
            dfs(i,1,graph);
        }
      }

      return isbp;
    }
};