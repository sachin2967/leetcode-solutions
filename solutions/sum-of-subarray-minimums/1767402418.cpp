class Solution {
public:
    int M = 1e9 + 7;
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        vector<int> pse(n);
        vector<int> nse(n);
        //refer notes
        for(int i=n-1;i>=0;i--){
            int idx = i + 1;
            while(idx < n and arr[idx]>arr[i]){
                idx = nse[idx];
            }
            nse[i] = idx;
        }

        for(int i= 0;i<n;i++){
            int idx = i-1;
            while(idx>=0 and arr[idx]>=arr[i] ){
                idx = pse[idx];
            }
            pse[i] = idx;
        }

        int ans = 0;
        for(int i = 0;i<n;i++ ){
            int a = nse[i] - i; int b = i  - pse[i];
            ans = (ans + ((1LL*a*b)%M * arr[i])%M)%M;
           
        }

        return ans;
        
    }
};