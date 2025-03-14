class Solution {
public:

    int dp[1010][1010];

    int rec(int l,int r, string &s){
        if(l>r) return 0;
        if(r-l+1<=2) return (s[l]==s[r]);

        if(dp[l][r]!=-1) return dp[l][r];

        return dp[l][r]= ((s[l]==s[r]) and rec(l+1,r-1,s));
        
    }



    string longestPalindrome(string s) {
        int n=s.size();

        memset(dp,-1,sizeof(dp));

        int mxi=-1;
        int mxj=-1;

        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){

                if(rec(i,j,s) and (j-i+1)>=(mxj-mxi+1)) {
                    mxj=j;
                    mxi=i;
                } 





            }
        }


        return s.substr(mxi,mxj-mxi+1);





        


        
    }
};