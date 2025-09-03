class Solution {
public:
    int dp[110][110];

    bool rec(int i, int d, string &s){
        //pruning
        if(d<0) return false;
        //base case
        if(i==s.size()){
            if(d==0) return true;
            else return false;
        }
        if(dp[i][d]!=-1) return dp[i][d];
        
        if(s[i]=='(') { return dp[i][d] = rec(i+1,d+1,s); }
        else if(s[i]==')') {return dp[i][d] =  rec(i+1,d-1,s);}
        else{
            int flag = 0;
            flag = flag or rec(i+1,d+1,s);
            flag = flag or rec(i+1,d,s);
            flag = flag or rec(i+1,d-1,s);
            return dp[i][d] = flag;
        }

       
    }
    bool checkValidString(string s) {
        memset(dp,-1,sizeof(dp));
       return rec(0,0,s); 
    }
};