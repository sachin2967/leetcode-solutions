class Solution {
public:
    vector<vector<int>> g;
    vector<int> indeg;

    void kahn(){
        queue<int> q;
       for(int i=0;i<indeg.size();i++){
        if(indeg[i]==0) q.push(i);
       }
       while(!q.empty()){
        auto p =q.front(); q.pop();
        for(auto v:g[p]){
            indeg[v]--;
            if(indeg[v]==0) q.push(v);
        }
       }
    }


    bool canFinish(int n, vector<vector<int>>& edges) {
        //if not cycle then finish all course
        //can ne done by multiple way, here i am going to do kahn
        g.resize(n); indeg.resize(n);
        for(auto e:edges){
            int u = e[0]; int v=e[1];
            g[v].push_back(u);
            indeg[u]++; 
        }
        kahn();
        for(auto v:indeg){
            if(v) return false;
        }
        return true;
    }
};