class Solution {
public:
    bool check(vector<int>& arr, int k,int mid){
        auto it=upper_bound(arr.begin(),arr.end(),mid);
        int num= it-arr.begin(); //this give #elem<=mid

        int nomiss= mid - num;
        return nomiss>=k; 
    }

    int findKthPositive(vector<int>& arr, int k) {
        int n=arr.size();
        int lo=1,hi=2000;
        int ans=-1;

        //bs application 3
        while(lo<=hi){
            int mid = lo + (hi-lo)/2;
            if(check(arr,k,mid)){
                ans=mid;
                hi=mid-1;
            }else lo=mid+1;
        }

        return ans;

        
    }
};