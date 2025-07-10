class Solution {
public:
    bool check(vector<int>& arr, int days, int mid){
        int ct=1; //days
        int cap=mid;//capacity
        for(auto v:arr){
            if(v>mid) return false; //not possible by this capacity
            if(cap-v>=0) cap-=v;
            else {
                cap=mid;
                cap-=v;
                ct++;
            }
        }

        return ct<=days;
    }

    int shipWithinDays(vector<int>& arr, int days) {
        int n=arr.size();
        int lo=1,hi=1e9;
        int ans;

        while(lo<=hi){
            int mid= lo + (hi-lo)/2;
            if(check(arr,days,mid)){
                ans=mid;
                hi=mid-1;
            }else lo=mid+1;
        }

        return ans;
        
    }
};