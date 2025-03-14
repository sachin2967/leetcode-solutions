class Solution {
public:

    int dp[1010][1010];

    int rec(int l, int r, string &s){

        if(l>r) return 1;
        if(r-l+1<=2) {
            
        if(s[l]==s[r]) return r-l+1;
        else return 1;}

        if(dp[l][r]!=-1) return dp[l][r];

       

        if(s[l]==s[r]) return dp[l][r]= 2+ rec(l+1,r-1,s);
        else return dp[l][r]= max(rec(l,r-1,s),rec(l+1,r,s));


    }





    int longestPalindromeSubseq(string s) {

        int n=s.size();

        memset(dp,-1,sizeof(dp));

        return rec(0,n-1,s);

        

        
    }
};