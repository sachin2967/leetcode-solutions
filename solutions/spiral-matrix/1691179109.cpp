class Solution {
public:
    vector<int> ans;
    void rec(int r, int c, int m,int n,vector<vector<int>>& arr){
        if(r>=m or c>=n) return;



        for(int i=c;i<n;i++) ans.push_back(arr[r][i]);
        for(int j=r+1;j<m;j++) ans.push_back(arr[j][n-1]);
        if((m - 1) != r)for(int i=n-2;i>c;i--) ans.push_back(arr[m-1][i]);
        if((n - 1) != c)for(int j=m-1;j>r;j--) ans.push_back(arr[j][c]);

        rec(r+1,c+1,m-1,n-1,arr);

        return;


    }





    vector<int> spiralOrder(vector<vector<int>>& arr) {
        int m=arr.size();
        int n=arr[0].size();

        rec(0,0,m,n,arr);

        return ans;


        
    }
};