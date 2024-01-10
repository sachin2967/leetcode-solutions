class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int mn=prices[0];
        int mx=0;
        for(int i=0;i<n;i++){
            if(prices[i]>mn){
                int price=prices[i]-mn;
                mx=max(mx,price);
            }
            else{
                mn=prices[i];
            }
        }
        return mx;
    }

    
};