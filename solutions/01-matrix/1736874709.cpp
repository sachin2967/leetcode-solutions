class Solution {
public:
    #define F first
    #define S second
    using state = pair<int,int>;
    queue<state> q;
    int m,n;
    vector<vector<int>> dist;
    vector<state> nbr(state node,vector<vector<int>>& mat){
        vector<state> temp;
        int dx[] = {-1,1,0,0}; int dy[] = {0,0,-1,1};
        for(int i=0;i<4;i++){
            int x = node.F + dx[i]; int y = node.S + dy[i];
            if(x>=0 and x<m and y>=0 and y<n and mat[x][y]==1) temp.push_back({x,y});
        }
        return temp;
    }
    void bfs(vector<vector<int>>& mat){
        while(!q.empty()){
            auto node = q.front();
            q.pop();
            for(auto neg : nbr(node,mat)){
                if(dist[neg.F][neg.S]>dist[node.F][node.S] + 1){
                   dist[neg.F][neg.S] =dist[node.F][node.S] + 1 ;
                   q.push(neg);
                }
            }
        }
    }

    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        //for each 1, i need nearest zero. So make zero as super, and do MultiBFS
        m = mat.size(); n = mat[0].size();
        dist.assign(m,vector<int> (n,1e9));

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(mat[i][j]==0){
                    q.push({i,j});
                    dist[i][j]=0;
                }
            }
        }

        bfs(mat);
        return dist;
    }
};