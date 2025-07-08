class Solution {
public:
    int removeDuplicates(vector<int>& arr) {
        int n=arr.size();
        int i=0,j=1;
        if(n==1) return 1;
       

        while(j<n){
        if(arr[i]==arr[j]) j++;
        else {
            swap(arr[i+1],arr[j]);
            i++;
            j++;
        }
            

        }

        return i+1;
            
    }
};