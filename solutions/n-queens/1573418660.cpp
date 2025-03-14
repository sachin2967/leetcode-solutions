class Solution {
public:
    vector<vector<int>> ans;
    vector<int> queens;

    int check(int r, int c){

        for(int pr=0;pr<r;pr++){
            int pc=queens[pr];

            if(pc==c or abs(r-pr)==abs(c-pc)) return 0;
        }


        return 1;


    }

    void rec(int i, int n){

        if(i==n){
            ans.push_back(queens);
            return;
        }


        for(int j=0;j<n;j++){

            if(check(i,j)){
                queens[i]=j;
                rec(i+1,n);
                queens[i]=0;
            }




        }




    }
    

    vector<vector<string>> solveNQueens(int n) {

        vector<vector<string>> ansf;

        queens.resize(n);
        

        rec(0,n);

        for(int i=0;i<ans.size();i++){

            vector<string> sol;
            

            for(int j=0;j<ans[i].size();j++){
                string s(n,'.');
                

                s[ans[i][j]]='Q';


                sol.push_back(s);







            }


            ansf.push_back(sol);





        }


        return ansf;
        
    }
};