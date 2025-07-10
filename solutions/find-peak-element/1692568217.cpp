class Solution {
public:
    int findPeakElement(vector<int>& arr) {
        int n=arr.size();
        int lo=0,hi=n-1;
        int ans=n-1;

        while(lo<=hi){
            int mid=lo+ (hi-lo)/2;
            if(mid+1<n and arr[mid]>arr[mid+1]){
                ans=mid;
                hi=mid-1;
            }else lo=mid+1;
        }

        return ans;

    }
};