class Solution {
public:
    vector<vector<int>> ans;
    vector<int> num;

    


    void rec(int level, int n,int k){
        if(num.size()==k){
            ans.push_back(num);
            return;
        }
        if(level==n+1){
            
            
           
            return;
        }



        //take

        num.push_back(level);
        rec(level+1,n,k);
        //dont take
        num.pop_back();
        rec(level+1,n,k);

       




    }
    vector<vector<int>> combine(int n, int k) {

        rec(1,n,k);
        return ans;
        
    }
};