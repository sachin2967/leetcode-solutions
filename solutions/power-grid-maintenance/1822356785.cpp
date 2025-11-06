class Solution {
public:
    vector<vector<int>> g;
    vector<int> vis;
    void dfs(int sc, int ct){
        vis[sc] = ct;
        for(auto v:g[sc]){
            if(!vis[v]) dfs(v,ct);
        }
    }
    vector<int> processQueries(int c, vector<vector<int>>& connections, vector<vector<int>>& queries) {
        g.resize(c+1);
        vis.resize(c+1,0);
        for(auto e:connections){
            int u = e[0]; int v = e[1];
            g[u].push_back(v);
            g[v].push_back(u);
        }
        int ct = 0; // this is for component no
        for(int i=1;i<=c;i++){
            if(!vis[i]){
                ct++;
                dfs(i,ct);
            }
        }
        vector<set<int>> arr;
        arr.resize(ct+1);
        for(int i=1;i<=c;i++){
            arr[vis[i]].insert(i);
        }
        vector<int> ans;
        for(auto q:queries){
            int t = q[0]; int x = q[1];
            if(t==1){
                //if query is online
                if(arr[vis[x]].find(x)!=arr[vis[x]].end()){
                    ans.push_back(x);
                }else{ //cant find
                    if(arr[vis[x]].empty()) ans.push_back(-1);
                    else ans.push_back(*arr[vis[x]].begin());
                }
            }else{
                //goes offline
                auto it = arr[vis[x]].find(x);
                if(it!=arr[vis[x]].end()){
                    arr[vis[x]].erase(it);
                }
            }
        }
        return ans;
    }
};