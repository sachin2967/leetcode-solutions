class Solution {
public:
    vector<string> ans;
    string sol;

    bool check(string sol,int n){
        int depth=0;
        for(int i=0;i<2*n;i++){
            if(sol[i]=='(') depth++;
            else depth--;

            if(depth<0) return false;
        }


        if(depth==0) return true;
        else return false;
    }

    void rec(int level, int n){
        if(level==2*n){
            if(check(sol,n))  ans.push_back(sol);
            return;
        }



        //take (
        sol.push_back('(');
        rec(level+1,n);
        sol.pop_back();

        //take )

        sol.push_back(')');
        rec(level+1,n);
        sol.pop_back();








    }






    vector<string> generateParenthesis(int n) {

        rec(0,n);

        return ans;
        
    }
};