class Solution {
public:
    int n;
    bool check(int m,vector<vector<int>>& grid){
        vector<vector<int>> vis(n,vector<int>(n,0));
        queue<pair<int,int>> q;
        if(grid[0][0]<=m){q.push({0,0});
        vis[0][0]=1;}
        int di[4] = {0,1,0,-1};
        int dj[4] = {1,0,-1,0};
        while(!q.empty()){
            auto p = q.front(); q.pop();
            int a = p.first; int b = p.second;
            for(int k=0;k<4;k++){
                int i = a + di[k];
                int j = b + dj[k];
                if(i>=0 and i<n and j>=0 and j<n){
                    if(!vis[i][j] and grid[i][j]<=m){
                        q.push({i,j});
                        vis[i][j] = 1;
                    }
                }
            }
        }
        return vis[n-1][n-1];
    }
    int swimInWater(vector<vector<int>>& grid) {
        n = grid.size();
        int lo = 0; 
        int hi = 30000;
        int ans = -1;
        while(lo<=hi){
            int m = (lo+hi)/2;
            if(check(m,grid)){
                hi = m -1;
                ans = m;
            }else lo = m + 1;
        }
        return ans;    
    }
};