class Solution {
public:
    int maxProfit(vector<int>& arr) {
        int n=arr.size();
        int mn=arr[0];
        int maxP=0;
        for(int i=1;i<n;i++){
            int profit = arr[i]-mn;
            maxP=max(maxP,profit);
            if(arr[i]<mn) mn=arr[i];
        }

        return maxP;
        
       
    }

    
};