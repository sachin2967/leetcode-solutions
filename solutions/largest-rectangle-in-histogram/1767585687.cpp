class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        vector<int> pse(n);
        vector<int> nse(n);

        for(int i=n-1;i>=0;i--){
            int idx = i+1;
            while(idx<n and heights[idx]>=heights[i]){
                idx = nse[idx];
            }
            nse[i] = idx;
        }

        for(int i=0;i<n;i++){
            int idx = i-1;
            while(idx>=0 and heights[idx]>=heights[i]){
                idx = pse[idx];
            }
            pse[i] = idx;
        }

        int ans = 0;
        for(int i = 0;i<n;i++){
            int w = nse[i] - pse[i]-1;
            ans = max(ans, w * heights[i]);
        }

        return ans;
        
    }
};