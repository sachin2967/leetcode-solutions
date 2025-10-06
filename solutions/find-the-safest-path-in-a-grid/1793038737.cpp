using state = pair<int,int>;
#define f first
#define s second
class Solution { 
public:
    int n;
    queue<state> q;
    vector<vector<int>> dist;
    vector<vector<int>> best;
    void bfs(){
        int di[4] = {0,1,0,-1};
        int dj[4] = {1,0,-1,0};
        while(!q.empty()){
            auto p = q.front(); q.pop();
            int a = p.f ; int b = p.s;
            for(int k= 0;k<4;k++){
                int i = a + di[k];
                int j = b + dj[k];
                if(i>=0 and i<n and j>=0 and j<n){
                    if(dist[i][j]==1e9){
                        q.push({i,j});
                        dist[i][j] = dist[a][b] + 1;
                    }
                }
            }
        }
    }

    int djk(){
        priority_queue<pair<int,state>> pq;
        int di[4] = {0,1,0,-1};
        int dj[4] = {1,0,-1,0};
        best[0][0] = dist[0][0];
        pq.push({best[0][0],{0,0}});
        while(!pq.empty()){
            auto pp = pq.top(); pq.pop();
            int mx = pp.f; auto p = pp.second;
            int a = p.f ; int b = p.s;
            if(a==n-1 and b==n-1) return mx;
            for(int k= 0;k<4;k++){
                int i = a + di[k];
                int j = b + dj[k];
                if(i>=0 and i<n and j>=0 and j<n){
                    int nmx = min(mx,dist[i][j]);
                    if(nmx > best[i][j]){
                        pq.push({nmx,{i,j}});
                        best[i][j] = nmx;
                    }
                }
            }
        }
        return 0;
    }


    int maximumSafenessFactor(vector<vector<int>>& grid) {
        n = grid.size();
        dist.assign(n,vector<int>(n,1e9));
        best.assign(n,vector<int>(n,-1));
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]){
                    q.push({i,j});
                    dist[i][j]=0;
                }
            }
        }
        bfs();
        // for(auto v:dist){
        //     for(auto u:v) cout<<u<<" ";
        //     cout<<endl;
        // }
        return djk();
    }
};