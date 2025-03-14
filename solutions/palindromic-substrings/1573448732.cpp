class Solution {
public:

    int dp[1010][1010];

    int rec(int l, int r, string &s){
        if(l>r) return 0;
        if(r-l+1<=2 and s[l]==s[r]) return 1;

        if(dp[l][r]!=-1) return dp[l][r];
        

    

        if(s[l]==s[r]) return dp[l][r]=rec(l+1,r-1,s);
        else return 0; 

    }



    int countSubstrings(string s) {

        int n= s.size();

        memset(dp, -1, sizeof(dp));

        int ct=0;

        for(int i=0;i<n;i++){
            for(int j=i; j<n;j++){

                if(rec(i,j,s)) ct++;
            }
        }

        return ct;
        
    }
};