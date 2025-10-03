class Solution {
public:
    vector<vector<int>> vis;
    int m,n;  int ans = 0;
    priority_queue<pair<int,pair<int,int>>> q;
    void bfs(vector<vector<int>>& arr){
        int di[4] = {0,1,0,-1};
        int dj[4] = {1,0,-1,0};
        while(!q.empty()){
            auto p = q.top(); q.pop();
            int h = -p.first;
            int a = p.second.first; int b = p.second.second;
            for(int k=0;k<4;k++){
            int i = a + di[k];
            int j = b + dj[k];
            if(i>0 and i<m-1 and j>0 and j<n-1){
                if(!vis[i][j] ){
                   ans += max(0,(h-arr[i][j]));
                   q.push({-max(arr[i][j],h),{i,j}});
                   vis[i][j]=1;
                }
            }
            }
        }

    }

    int trapRainWater(vector<vector<int>>& arr) {
        m = arr.size(); n = arr[0].size();
        vis.resize(m,vector<int>(n,0));
        for(int i=0;i<m;i++){
            q.push({-arr[i][0],{i,0}});
            vis[i][0]=1;
            q.push({-arr[i][n-1],{i,n-1}});
            vis[i][n-1] = 1;
        }
        for(int j=1;j<n-1;j++){
            q.push({-arr[0][j],{0,j}});
            vis[0][j]=1;
            q.push({-arr[m-1][j],{m-1,j}});
            vis[m-1][j]=1;
        }
        bfs(arr);
        return ans;
        
    }
};