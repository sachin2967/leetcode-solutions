class Solution {
public:
    int maxProduct(vector<int>& arr) {
        int n=arr.size();

        int pre=1,suf=1;
        int mx=-1e9;

        for(int i=0;i<n;i++){
            pre*=arr[i];
            suf*=arr[n-i-1];
            mx=max(mx,max(pre,suf));
            if(pre==0) pre=1;
            if(suf==0) suf=1;

            

        }
       
        return mx;
        
    }
};