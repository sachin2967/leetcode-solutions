class Solution {
public:
    vector<int> queens;


    bool check(int row, int col){
        if(queens.empty()) return true;

        for(int i=0;i<queens.size();i++){
            if(queens[i]==col  or abs(col-queens[i])==abs(row-i)) return false;
        }


        return true;
    }

    int rec(int level, int n){
        if(level==n) return 1;

        int ans=0;

        for(int i=0;i<n;i++){
            if(check(level,i)){
                queens.push_back(i);
                ans+=rec(level+1,n);
                queens.pop_back();
            }
        }


        return ans;
    }



    int totalNQueens(int n) {

        return rec(0,n);

        
    }
};