vector<int> dp(1001,-1);
class Solution {
public:


int mcost(vector<int>& cost,int n){
    

    if(dp[n]!=-1) return dp[n];

    
    if(n<=1) return dp[n]=0;
    if(n==2) return dp[2]=min(cost[0],cost[1]);
    //index 0
    int sum1=0;
    int sum2=0;
    dp[n-1]=mcost(cost,n-1);
    dp[n-2]=mcost(cost,n-2);

    sum1=cost[n-1]+dp[n-1];
    sum2=cost[n-2]+dp[n-2];

    return min(sum1,sum2);

}






    int minCostClimbingStairs(vector<int>& cost) {
    int n=cost.size();
    fill(dp.begin(),dp.end(),-1);
   return mcost(cost,n);

        
    }
};