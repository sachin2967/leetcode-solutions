class Solution {
public:
    void moveZeroes(vector<int>& arr) {
        int n=arr.size();

        for(int i=0;i<n;i++){
            if(arr[i]==0){
                int j=i;
                while(j<n and arr[j]==0) j++;
                if(j>=n) break;
                swap(arr[i],arr[j]);
            }
        }
        
    }
};