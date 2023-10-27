 vector<int> dp(101,-1);
class Solution {
   
    
    int decode(string s,int n){int ct1=0;
    int ct2=0;

        int flag=0;
        if(dp[n]!=-1) return dp[n];

        if(n==0) return 1;
        if(n==1 && s!="0") { return 1;}
        if(n==2 && s<="26" && s>="10" &&flag==1 ) return 1;
       
       if(s[0]!='0') { ct1=decode(s.substr(1),n-1);}
       if(s.substr(0,2)<="26" && s.substr(0,2)>="10") {flag=1;
          ct2=decode(s.substr(2),n-2);}
          
      return dp[n]=ct1+ct2;



    

    }
    
public:
    int numDecodings(string s) {
    int n=s.size();
    fill(dp.begin(),dp.end(),-1);
    
    return decode(s,n);
    }

        
       
   
};