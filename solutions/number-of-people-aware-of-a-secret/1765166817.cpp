#define ll long long
class Solution {
public:
    int M = 1e9 + 7;
    int dp[1010];
    //here rec tell how many people new people know secret on ith day. (new people)
    ll rec(int i, int d, int f){
        if(i<0) return 0;
        if(i==1) return 1;
        if(dp[i]!=-1) return dp[i];
        ll ct=0;
        //choice => new people will depend on previous peoples
        for(int c = (i- f + 1);c<= (i-d);c++){
            ct = (ct + rec(c,d,f))%M;;
        } 
        return dp[i]=ct;

    }
    int peopleAwareOfSecret(int n, int d, int f) {
       // dp solution
       memset(dp,-1,sizeof(dp));
       ll ans = 0;

       for(int i = (n-f + 1);i<=n;i++){
        ans = (ans + rec(i,d,f))%M;
       }
       return ans;

    }
};