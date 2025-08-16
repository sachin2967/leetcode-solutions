class Solution {
public:
    int n;
    vector<int> vis;

    void dfs(int sc,vector<vector<int>>& isConnected){
        vis[sc]=1;
        for(int i=0;i<n;i++){
            if(isConnected[sc][i] and !vis[i]) dfs(i,isConnected);
        }
    }

    int findCircleNum(vector<vector<int>>& isConnected) {
      n = isConnected.size();
      vis.resize(n);
      int ct=0;  

      for(int i=0;i<n;i++){
        if(!vis[i]){
            ct++;
            dfs(i, isConnected);
        }
      }

      return ct;
    }
};