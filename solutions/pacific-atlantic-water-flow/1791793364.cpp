class Solution {
public:
    int m,n;
    vector<vector<int>> vis;
    void dfs(int si, int sj,int K, vector<vector<int>>& arr){
        vis[si][sj] = 1;
        int di[4] = {0,1,0,-1};
        int dj[4] = {1,0,-1,0};
        for(int k=0;k<4;k++){
            int i = si + di[k];
            int j = sj + dj[k];
            if(i>=0 and i<m and j>=0 and j<n){
                if(!vis[i][j] and arr[i][j]<=K){
                    dfs(i,j,min(arr[i][j],K),arr);
                }
            }
        }
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& arr) {
        m = arr.size(); n = arr[0].size();  
        vector<vector<int>> ans;
        for(int i = 0;i<m;i++){
            for(int j=0;j<n;j++){
                vis.assign(m,vector<int>(n,0));
                dfs(i,j,arr[i][j],arr);
                //pacific
                bool pac = false;
                for(int j=0;j<n;j++){
                    if(vis[0][j]){ pac = true;break;}
                }
                for(int i=0;i<m;i++){
                     if(vis[i][0]){ pac = true;break;}
                }
                //atl
                bool atl = false;
                for(int j=0;j<n;j++){
                    if(vis[m-1][j]){ atl = true;break;}
                }
                for(int i=0;i<m;i++){
                     if(vis[i][n-1]){ atl = true;break;}
                }
                if(pac and atl) ans.push_back({i,j});
                // for(auto v:vis){
                //     for(auto u:v) cout<<u<<" ";
                //     cout<<endl;
                // }
                // cout<<endl;
            }
        }

        return ans;
    }
};