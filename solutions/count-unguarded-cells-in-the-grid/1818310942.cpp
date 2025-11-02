class Solution {
public:
    int countUnguarded(int m, int n, vector<vector<int>>& guards, vector<vector<int>>& walls) {
        vector<vector<int>> arr;
        arr.assign(m,vector<int>(n,0)); //1->guards, 2->walls, 0->not seen , 3->seen
        for(auto g:guards){
            arr[g[0]][g[1]] = 1;
        }
        for(auto w:walls){
            arr[w[0]][w[1]] = 2;
        }
        int ans = 0;
       
        for(int i=0;i<m;i++){
            int d = 0;
            for(int j=0;j<n;j++){
                if(arr[i][j]==1) d = 3;
                else if(arr[i][j]==2) d = 0;
                else if(arr[i][j]==0){
                    arr[i][j] = d;
                }
            }
        }
         for(int i=0;i<m;i++){
            int d = 0;
            for(int j=n-1;j>=0;j--){
                if(arr[i][j]==1) d = 3;
                else if(arr[i][j]==2) d = 0;
                else if(arr[i][j]==0){
                    arr[i][j] = d;
                }
            }
        }

         for(int j=0;j<n;j++){
            int d = 0;
            for(int i=0;i<m;i++){
                if(arr[i][j]==1) d = 3;
                else if(arr[i][j]==2) d = 0;
                else if(arr[i][j]==0){
                    arr[i][j] = d;
                }
            }
        }
         for(int j=0;j<n;j++){
            int d = 0;
            for(int i=m-1;i>=0;i--){
                if(arr[i][j]==1) d = 3;
                else if(arr[i][j]==2) d = 0;
                else if(arr[i][j]==0){
                    arr[i][j] = d;
                }
            }
        }
        for(auto v:arr){
            for(auto u:v) cout<<u<<" ";
            cout<<endl;
        }

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                ans += (arr[i][j]==0);
            }
        }

        return ans;
        
    }
};