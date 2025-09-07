class Solution {
public:
    long long bowlSubarrays(vector<int>& nums) {
        const int n = nums.size();
        int nge[n];//next greater index
        for(int i=n-1;i>=0;i--){
            int next_idx = i+1;
            while(next_idx < n and nums[next_idx]<=nums[i]) next_idx = nge[next_idx];
            nge[i] = next_idx;
        }
        int pge[n];//previous greater index
        for(int i=0;i<n;i++){
            int prev_idx = i-1;
            while(prev_idx >= 0 and nums[prev_idx]<=nums[i]) prev_idx = pge[prev_idx];
            pge[i] = prev_idx;
            
        }

        int ans = 0;
        for(int i=0;i<n;i++){
            if(nge[i]!= n and pge[i]!= -1){
                if(nge[i]-pge[i] + 1 >=3) ans++;
            }
        }

        return ans;
        
    }
};