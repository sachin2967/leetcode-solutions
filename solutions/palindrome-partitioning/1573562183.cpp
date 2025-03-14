class Solution {
public:
    vector<vector<string>> ans;
    vector<string> pal;
    int dp[20][20];
    int rec(int l, int r,string &s ){
        
        if(l>r) return 0;
        if(r-l+1<=2) return dp[l][r]= (s[l]==s[r]);

        if(dp[l][r]!=-1) return dp[l][r];

        return dp[l][r]= ((s[l]==s[r]) and rec(l+1,r-1,s));
       


    }


    void part(int p, int n, string &s){

        if(p==n) {
            ans.push_back(pal);
            return;
        }

       

        for(int i=p;i<n;i++){
            string st="";
            if(rec(p,i,s)) {st+= s.substr(p,i-p+1);
            pal.push_back(st);
            part(i+1,n,s);
            pal.pop_back();}


        }







    }




    vector<vector<string>> partition(string s) {
        ans.clear();  // Reset between calls
        pal.clear();  // Reset between calls
        int n=s.size();

        memset(dp,-1,sizeof(dp));

    //    for(int i=0;i<n;i++){
    //     for(int j=i;j<n;j++){
    //         rec(i,j,s);

    //     }
    //    }


       part(0,n,s);


       return ans;


      

        
    }
};