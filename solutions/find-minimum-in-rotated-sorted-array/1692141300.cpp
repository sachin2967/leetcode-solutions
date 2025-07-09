class Solution {
public:
    int findMin(vector<int>& arr) {
        int n=arr.size();
        int lo=0,hi=n-1;
        int ans; //min element
        while(lo<=hi){
            int mid= lo + (hi-lo)/2;
            if(arr[mid]<arr[0]){
                ans=mid;
                hi=mid-1;
            }else lo=mid+1;
        }

        return arr[ans];



        
    }
};