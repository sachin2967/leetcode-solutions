class Solution {
public:
    vector<int> vis;

    void dfs(int i,vector<vector<int>>& rooms,int &ct ){
        vis[i]=1;
        ct++;

        if(!rooms[i].empty()){for(auto v:rooms[i]){
            if(!vis[v]) dfs(v,rooms,ct);
        }}
    }





    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n=rooms.size();  
        vis.resize(n);      
        int ct=0;

        dfs(0, rooms,ct);

        return ct==n;
        
    }
};