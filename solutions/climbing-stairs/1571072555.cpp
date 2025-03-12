
class Solution {
public:

    int rec(int i, int n,vector<int> &dp ){
        

        if(i>n) return 0;

        if(dp[i]!=-1) return dp[i];

        

        if(i==n) return 1;


        return dp[i]=rec(i+1,n,dp)+rec(i+2,n,dp);






    }




    int climbStairs(int n) {

        
        vector<int> dp(n+1,-1);


        

        return rec(0,n,dp); ;


  
        
    }

    
};
