class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m=matrix.size();
        int n=matrix[0].size();
        //method 1-O(mlogn)
        // int lo=0;
        // int hi=m*n-1;
        // while(lo<=hi){
        //     int mid=lo +(hi-lo)/2;

        //     int row=mid / n;
        //     int col=mid % n;

        //     if(matrix[row][col]==target) return true;
        //     else if(matrix[row][col]>target){
        //         hi=mid-1;
        //     }
        //     else{
        //         lo=mid+1;
        //     }
        // }
        // return false;

        //method 2: O(m+n)
        int i=0,j=n-1;
        while(i<m and j>=0){
            if(matrix[i][j]==target) return true;
            else if(matrix[i][j]<target) i++;
            else j--;
        }
        return false;
    }
};