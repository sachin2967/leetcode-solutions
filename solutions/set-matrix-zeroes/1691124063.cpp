class Solution {
public:
    void setZeroes(vector<vector<int>>& arr) {
        int n, m;
        m = arr.size();
        n = arr[0].size();

        int row=1,col=1;
        for(int i=0;i<n;i++) {if(arr[0][i]==0) row=0;}
        for(int i=0;i<m;i++) {if(arr[i][0]==0) col=0;}


        for(int i=1;i<m;i++){
            for(int j=1;j<n;j++){
                 if(arr[i][j]==0){arr[i][0]=0;arr[0][j]=0;}
            }
        }

         for(int i=1;i<m;i++){
            for(int j=1;j<n;j++){
            if(arr[i][0]==0 or arr[0][j]==0){arr[i][j]=0;}
            }
        }

        if(row==0) for(int i=0;i<n;i++) arr[0][i]=0;
        if(col==0) for(int i=0;i<m;i++) arr[i][0]=0;


        return;




       
    }
};