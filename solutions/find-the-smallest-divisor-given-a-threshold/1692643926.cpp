class Solution {
public:
    bool check(vector<int>& arr, int T, int mid){
        int n=arr.size();
        long long sum=0;
        for(auto v:arr) sum+=((v+mid-1)/mid);
        return sum<=T;
    }

    int smallestDivisor(vector<int>& arr, int T) {
        int n=arr.size();
        int lo=1,hi=*max_element(arr.begin(),arr.end());
        int ans;

        while(lo<=hi){
            int mid= lo + (hi-lo)/2;
            if(check(arr,T,mid)){
                ans=mid;
                hi=mid-1;
                
            }else lo=mid+1;
        }

        return ans;
        
    }
};