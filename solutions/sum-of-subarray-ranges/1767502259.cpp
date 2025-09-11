class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        // by contribution technique, find min and max of all subarrays
        int n = nums.size();
        long long ans = 0;
        vector<int> nge(n);
        vector<int> pge(n);
        vector<int> nse(n);
        vector<int> pse(n);

        //nge
        for(int i=n-1;i>=0;i--){
            int idx = i + 1;
            while(idx<n and nums[idx]<=nums[i]){
                idx = nge[idx];
            }
            nge[i] = idx;
        }

        //pge
        for(int i=0;i<n;i++){
            int idx = i - 1;
            while(idx>=0 and nums[idx]<nums[i]){
                idx = pge[idx];
            }
            pge[i] = idx;
        }

        //nse
        for(int i=n-1;i>=0;i--){
            int idx = i + 1;
            while(idx<n and nums[idx]>=nums[i]){
                idx = nse[idx];
            }
            nse[i] = idx;
        }

        //pse
        for(int i=0;i<n;i++){
            int idx = i - 1;
            while(idx>=0 and nums[idx]>nums[i]){
                idx = pse[idx];
            }
            pse[i] = idx;
        }

        for(int i=0;i<n;i++){
            long long a =  1LL*(i-pse[i]) * (nse[i]-i);
            long long b = 1LL*(i-pge[i]) * (nge[i]-i);

            ans+= 1LL*(b-a)*nums[i];
        }

        return ans;
        
    }
};