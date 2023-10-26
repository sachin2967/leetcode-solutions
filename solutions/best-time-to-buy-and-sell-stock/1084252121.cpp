class Solution {
public:
    int maxProfit(vector<int>& prices) {

       int mn=INT_MAX;
       int mxp=INT_MIN;
       for(int i=0;i<prices.size();i++){
           mn=min(mn,prices[i]);

           if(prices[i]>mn){
               mxp=max(mxp,prices[i]-mn);
           }
       }

      if(mxp>0) return mxp;
      else return 0;
       
        
    }
};