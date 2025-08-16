class Solution {
public:
    #define F first
    #define S second
    vector<vector<bool>> capture;
    vector<vector<int>> vis;
    int m,n;
    using state = pair<int,int>;
    vector<state> nbrs(state node, vector<vector<char>>& board){
        vector<state> temp;
        int dx[] = {-1,1,0,0}; int dy[] = {0,0,-1,1};
        for(int i=0;i<4;i++){
            int x = node.F + dx[i]; int y = node.S + dy[i];
            if(x>=0 and x<m and y>=0 and y<n and board[x][y]=='O') temp.push_back({x,y});
        }

        return temp;
    }

    void dfs(state node,vector<vector<char>>& board ){
        vis[node.F][node.S] = 1;
        capture[node.F][node.S] = false;
        for(auto neg:nbrs(node, board)){
            if(!vis[neg.F][neg.S]) dfs(neg, board);
        }

    }

    void solve(vector<vector<char>>& board) {
        m = board.size(); n = board[0].size();
        capture.assign(m, vector<bool> (n,true));
        vis.assign(m, vector<int> (n,0));
        //find which cells cannot be captured
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(i==0 or i==m-1 or j==0 or j==n-1){
                    if(!vis[i][j] and board[i][j]=='O') dfs({i,j}, board);
                }
            }
        }

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(board[i][j]=='O' and capture[i][j]) board[i][j] = 'X';
            }
        } 

    }
};