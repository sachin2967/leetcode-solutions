class Solution {
public:
    int n;
    vector<int> vis;
    vector<int> ans;
    //new way of thinking this algo, all unvis=>1
    //all unsafe present in cycle=> 2
    //all safe=>3, so when we mark safe, at that time push in ans
    
    bool dfs(int sc, vector<vector<int>>& g){
        if(vis[sc]==2) return true;
        if(vis[sc]==3) return false;

        vis[sc]=2; //visiting
        for(auto v:g[sc]){
            if(dfs(v,g)){//is part of cycle
            return true;}
        }
        vis[sc] = 3;//safe
        ans.push_back(sc);
        return false;
    }

    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
      n=graph.size(); vis.assign(n,1);
      for(int i=0;i<n;i++){
        if(vis[i]==1) dfs(i,graph);
        }
      sort(ans.begin(),ans.end());
      return ans;
    }
};