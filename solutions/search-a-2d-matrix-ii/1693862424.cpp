class Solution {
public:
    bool searchMatrix(vector<vector<int>>& arr, int target) {
        //method 1:mxn => O(mlogn)  
        // for(auto &v:arr){
        //     if(binary_search(v.begin(),v.end(),target)) return true;
        // }  
        // return false; 

        //method 2-  can see striver video
        int m=arr.size();
        int n=arr[0].size();
        int i=0,j=n-1;

        while(i<m and j>=0){
            if(arr[i][j]==target) return true;
            else if(arr[i][j]>target) j--; //move back
            else i++; //move down
        }
        return false;
    }
};