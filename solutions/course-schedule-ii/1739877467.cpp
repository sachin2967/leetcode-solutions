class Solution {
public:
    vector<vector<int>> g;
    vector<int> indeg;
    vector<int> topo;

    void kahn(){
        queue<int> q;
       for(int i=0;i<indeg.size();i++){
        if(indeg[i]==0) q.push(i);
       }
       while(!q.empty()){
        auto p =q.front(); q.pop(); topo.push_back(p);
        for(auto v:g[p]){
            indeg[v]--;
            if(indeg[v]==0) q.push(v);
        }
       }
    }


    vector<int> findOrder(int n, vector<vector<int>>& prerequisites) {
        //method 2: by kahn algo
         g.resize(n); indeg.resize(n);
        for(auto e:prerequisites){
            int u = e[0]; int v = e[1];
            g[v].push_back(u); 
            indeg[u]++; 
        }

        kahn();
        for(auto v:indeg){
            if(v) return {};
        }
        return topo;
    }
};