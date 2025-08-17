class Solution {
public:
    #define F first
    #define S second
    using state = pair<int,int>;
    int m,n;
    vector<vector<int>> vis;//visitied
    vector<vector<bool>> cap;//capture

    vector<state> nbrs(state node,vector<vector<int>>& grid ){
        int dx[] = {-1,1,0,0}; int dy[] = {0,0,-1,1};
        vector<state> temp;
        for(int i=0;i<4;i++){
            int x = node.F + dx[i]; 
            int y = node.S + dy[i];
            if(x>=0 and x<m and y>=0 and y<n and grid[x][y]==1) temp.push_back({x,y});
        }
        return temp;
    }

    void dfs(state node,vector<vector<int>>& grid){
        vis[node.F][node.S]=1;
        cap[node.F][node.S]=true;
        for(auto neg : nbrs(node, grid)){
            if(!vis[neg.F][neg.S]){
                dfs(neg,grid);
            }
        }
    }

    int numEnclaves(vector<vector<int>>& grid) {
        m = grid.size(); n = grid[0].size();
        vis.assign(m, vector<int> (n,0));
        cap.assign(m, vector<bool> (n,false));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(i==0 or i==m-1 or j==0 or j==n-1){
                    if(grid[i][j]==1){
                        dfs({i,j},grid);
                    }
                }
            }
        }


        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j] and cap[i][j]) grid[i][j]=0;
            }
        }

        int ans = 0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                ans += grid[i][j];
            }
        }

        return ans;

    }
};