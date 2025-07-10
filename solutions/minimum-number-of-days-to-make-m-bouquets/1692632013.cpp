class Solution {
public:
    bool check(vector<int>& arr, int m, int k, int mid){
      int ct=0;
      int n=arr.size();
      int days=k;
      for(int i=0;i<n;i++){
        if(arr[i]<=mid){
            days--;
            if(days==0) {ct++;days=k;}
        }else{
            days=k;
        }
      }

      return ct>=m;
    }

    int minDays(vector<int>& arr, int m, int k) {
        int n=arr.size();
        int lo=1,hi=1e9;
        int ans=-1;

        while(lo<=hi){
            int mid = lo + (hi-lo)/2;
            if(check(arr,m,k,mid)){
                ans=mid;
                hi=mid-1;
            }else lo=mid+1;
        }

        return ans;  
    }
};