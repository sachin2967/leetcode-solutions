class Solution {
public:
    vector<int> vis;

    void dfs(int i,vector<vector<int>>& isConnected){
        vis[i]=1;

        for(int j=0;j<isConnected.size();j++){
            if(isConnected[i][j] and !vis[j]) dfs(j,isConnected);
        }
    }






    
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();
        vis.resize(n);
        int ct=0;

        for(int i=0;i<n;i++){
            
            if(!vis[i]) {ct++;
            dfs(i,isConnected);}
        }


        return ct;
        
    }
};