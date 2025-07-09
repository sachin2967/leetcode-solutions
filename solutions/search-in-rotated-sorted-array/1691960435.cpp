class Solution {
public:
    int search(vector<int>& arr, int target) {
        int n=arr.size();
        int k=-1; //pivot
        int lo=0,hi=n-1;
        int ans=-1;
        while(lo<=hi){
            int mid= lo + (hi-lo)/2;
            if(arr[mid]<arr[0]){
                k=mid;
                hi=mid-1;
            }else lo=mid+1;
        }

        if(k==-1){
             auto it=lower_bound(arr.begin(),arr.end(),target);
            if(it!=arr.end() and *it==target) ans=it-arr.begin();

        }
        else if(arr[0]<=target){
            //present in 1st part
            auto it=lower_bound(arr.begin(),arr.begin()+k,target);
            if(it!=arr.end() and *it==target) ans=it-arr.begin();

        }else{
            //present in 2nd part
            auto it=lower_bound(arr.begin()+k,arr.end(),target);
            if(it!=arr.end() and *it==target) ans=it-arr.begin();

        }

        return ans;

    }
};