class Solution {
public:
    #define F first
    #define S second
    using state = pair<int,int>;
    int m,n;
    vector<vector<int>> dist;
    vector<vector<int>> vis;
    

    vector<state> nbr(state sc , vector<vector<int>>& grid){
        vector<state> temp; //arr for nbrs
        int dx[] = {-1, 0, 0, 1};
        int dy[] = {0, -1, 1, 0};
        for( int i=0;i<4;i++){
            int x = sc.F + dx[i];
            int y = sc.S + dy[i];
            if(x>=0 and x<m and y>=0 and y<n and grid[x][y]!=0 and !vis[x][y]) temp.push_back({x,y});
        }
        return temp;
    }

    void bfs(state sc,vector<vector<int>>& grid){
        queue<state> q;
        dist[sc.F][sc.S] = 0;
        vis[sc.F][sc.S] = 1;
        q.push(sc);
        while(!q.empty()){
            auto node = q.front();
            q.pop();
            for(auto neg : nbr(node , grid)){
                if(!vis[neg.F][neg.S]){
                    q.push(neg);
                    dist[neg.F][neg.S] = min(dist[neg.F][neg.S], dist[node.F][node.S] + 1);
                    vis[neg.F][neg.S] = 1;
                }
            }
        }
    }
    int orangesRotting(vector<vector<int>>& grid) {
        m = grid.size(); n = grid[0].size();
        dist.assign(m,vector<int> (n,1e9));

        //edge case : only zeros or twos => return 0
        bool only_zt = true;
        for(int i=0;i<m;i++){
            for(int j=0; j<n;j++){
                if(grid[i][j]== 1) only_zt = false;
            }
        }

        if(only_zt) return 0;

        
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==2){
                    vis.assign(m,vector<int> (n,0));
                    bfs({i,j} , grid);
                }
            }
        }

      
        int ans = -1;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
               if(grid[i][j]!=0){
                ans = max(ans, dist[i][j]);
               }
            }
        }

        return (ans!=1e9)? ans : -1;
    }
};