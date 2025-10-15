class Solution {
public:
    int maxIncreasingSubarrays(vector<int>& arr) {
        int n = arr.size();
        vector<int> pref(n,0);
        int ct = 1;
        pref[n-1] = ct;
        for(int i=n-2;i>=0;i--){
            if(arr[i]<arr[i+1]) ct++;
            else ct=1;
            pref[i] = ct;
        }
        ct =1;
        int ans = 0;
        for(int i=1;i<n;i++){
            ans = max(ans,min(ct,pref[i]));
            if(arr[i]>arr[i-1]){
                ct++;
            }else ct = 1;
        }
        return ans;
        
    }
};