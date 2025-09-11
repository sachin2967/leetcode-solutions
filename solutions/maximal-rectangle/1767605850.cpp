class Solution {
public:
    int mxA(vector<int> &heights){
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
    int maximalRectangle(vector<vector<char>>& matrix) {
        int ans = 0;
        //prefix sum along column
        int n = matrix.size(); int m = matrix[0].size();
        vector<vector<int>> arr(n,vector<int>(m,0));
        for(int i=0;i<m;i++) arr[0][i] = matrix[0][i] - '0';

        for(int i=0;i<matrix[0].size();i++){
            for(int j=1;j<matrix.size();j++){
                if(matrix[j][i]=='0') arr[j][i] = 0;
                else arr[j][i] += arr[j-1][i] + 1;
            }
        }

        for(auto v:arr){
            ans = max(ans,mxA(v));
        }

        return ans;
        
    }
};