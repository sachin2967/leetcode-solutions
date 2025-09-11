class Solution {
public:
    int trap(vector<int>& height) {
        const int n = height.size();
        int nge[n];
        for(int i=n-1;i>=0;i--){
            int idx = i+1;
            while(idx<n and height[idx]<=height[i]){
                idx = nge[idx];
            }
            nge[i] = idx;
        }

        int pge[n];
        for(int i=0;i<n;i++){
            int idx = i-1;
            while(idx>=0 and height[idx]<=height[i]){
                idx = pge[idx];
            }
            pge[i] = idx;
        }

        int ans = 0;
        for(int i = 0;i<n;i++){
            if(pge[i]>=0 and nge[i]<n){
                int a = pge[i]; int b = nge[i];
                while(pge[a]>=0){
                    a = pge[a];
                } 
                while(nge[b]<n){
                    b = nge[b];
                } 
                ans += min(height[a],height[b])-height[i];
            }
        }

        return ans;
        
    }
};