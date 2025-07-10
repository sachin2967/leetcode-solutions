class Solution {
public:
    bool check(vector<int>& arr, int k, int mid){
        long long sum=0;
        int ct=1;
        for(auto v:arr){
            if(v>mid) return false;
            else if( v + sum <=mid) {
                sum+=v;
                // if(sum==v){
                //     sum=0;
                //     ct++;
                // }
            }else{
                sum=0;
                sum+=v;
                ct++;
            }
        }
        return ct<=k;

    }

    int splitArray(vector<int>& arr, int k) {
        int n=arr.size();
        int lo=0, hi =1e9;
        int ans=-1;

        while(lo<=hi){
            int mid=lo + (hi-lo)/2;
            if(check(arr,k,mid)){
                ans=mid;
                hi=mid-1;        
            }else lo=mid+1;
        }

        return ans;       
    }
};