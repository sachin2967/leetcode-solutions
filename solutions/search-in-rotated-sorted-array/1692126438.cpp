class Solution {
public:
    int search(vector<int>& arr, int target) {
        int n=arr.size();
        int lo=0,hi=n-1;
        while(lo<=hi){
            int mid= lo + (hi-lo)/2;
            if(arr[mid]==target) return mid;
            else if(arr[mid]>=arr[lo]){
                //1st part
                if(arr[mid]>target and target>=arr[lo]) hi=mid-1;
                else lo=mid+1;
            }else{ //2nd part
                if(arr[mid]<target and target<arr[lo]) lo=mid+1;
                else hi=mid-1;
            }
        }
           
        return -1;

    }
};