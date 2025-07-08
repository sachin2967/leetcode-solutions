class Solution {
public:
    void moveZeroes(vector<int>& arr) {
        int n=arr.size();

        int j=0;

        for(int i=0;i<n;i++){
            if(arr[i]==0){
                j=max(i,j);
                while(j<n and arr[j]==0) j++;
                if(j>=n) break;
                swap(arr[i],arr[j]);
            }
        }
        
    }
};