class Solution {
public:
    int maxProfit(vector<int>& arr) {
        int n=arr.size();
        int mnB=arr[0]; //minbuyprice
        int maxP=0; //maxProfit
        for(int i=1;i<n;i++){
            if(arr[i]>mnB){
                maxP=max(maxP,arr[i]-mnB);
            }else mnB=arr[i];
           
        }

        return maxP;
        
       
    }

    
};