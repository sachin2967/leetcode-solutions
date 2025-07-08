class Solution {
public:
    int maxSubArray(vector<int>& arr) {
        int n=arr.size();
        int sum=0;
        int mx=-1e9;

        for(int i=0;i<n;i++){
            sum+=arr[i];
            mx=max(mx,sum);
            if(sum<0) sum=0;
        }

        return mx;


        
    }
};