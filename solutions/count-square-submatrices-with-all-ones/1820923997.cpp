class Solution {
public:
    int countSquares(vector<vector<int>>& mat) {
        int m = mat.size(); int n = mat[0].size();
        int ans = 0;
        int arr[305][305] ={0};
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                arr[i+1][j+1] += mat[i][j] + arr[i+1][j] + arr[i][j+1] - arr[i][j];
                // cout<<arr[i+1][j+1]<<" ";
            }
            // cout<<endl;
        }
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                for(int k=0;k<m-(j-i);k++){
                    ans += (arr[k+j-i+1][j+1]- arr[k+j-i+1][i] -arr[k][j+1] + arr[k][i] ) == (j-i+1)*(j-i+1);
                    // cout<<"( "<<k<<" x "<<i<<" )"<<" to "<<"( "<<k+j-i<<" x "<<j<<" )"<<" area is ";
                    // cout<< (arr[k+j-i+1][j+1]- arr[k+j-i][i] -arr[k][j] + arr[k][i] )<<" expected "<<(j-i+1)*(j-i+1)<<endl;
                }
            }
        }
        return ans;
        
    }
};