class Solution {
public:
    vector<vector<int>> ans;
    vector<int> num;

    


    void rec(int level, int n,int k,int idx){
        if(level==k){
            
            ans.push_back(num);
           
            return;
        }

        for(int i=1;i<=n;i++){
            
            
           if(i>=idx){ num.push_back(i);
          
            
            rec(level+1,n,k,idx+1);
            num.pop_back();
            idx++;
            }
            

        }





    }
    vector<vector<int>> combine(int n, int k) {

        rec(0,n,k,1);
        return ans;
        
    }
};