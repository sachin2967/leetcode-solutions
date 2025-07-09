class Solution {
public:
    bool search(vector<int>& arr, int target) {
        int n=arr.size();
        int lo=0,hi=n-1;
        while(lo<=hi){
            int mid= lo + (hi-lo)/2;
            //edge case
            

            if(arr[mid]==target) return true;
            if(arr[lo]==arr[mid] && arr[mid]==arr[hi]) {lo++;hi--; continue;}
            else if(arr[mid]>=arr[lo]){
                //1st part
                if(arr[mid]>target and target>=arr[lo]) hi=mid-1;
                else lo=mid+1;
            }else{ //2nd part
                if(arr[mid]<target and target<arr[lo]) lo=mid+1;
                else hi=mid-1;
            }
        }
           
        return false;


    }
};