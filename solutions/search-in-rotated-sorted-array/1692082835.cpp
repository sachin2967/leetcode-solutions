class Solution {
public:
    int search(vector<int>& arr, int target) {
        int n=arr.size();
        int lo=0,hi=n-1;
        int ans=-1;
        while(lo<=hi){
            int mid= lo + (hi-lo)/2;
            if((arr[mid]<arr[0])==(target<arr[0])){
                //if both present in same segment normal bs
                if(arr[mid]<=target){
                    ans=mid;
                    lo=mid+1;
                }else hi=mid-1;

            }else{
                if(target<arr[0]) lo=mid+1;
                else hi=mid-1;        
            }
        } 

        return (ans>=0 and arr[ans]==target)? ans:-1;

    }
};