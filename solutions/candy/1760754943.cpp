
class Solution {
public:
    
    int candy(vector<int>& ratings) {
        int n= ratings.size();
        
       //method 2
       vector<int> ans(n,1);
       //check from left nbrs
       for(int i=1;i<n;i++){
        if(ratings[i]>ratings[i-1]) ans[i] = ans[i-1] + 1;
       }

       //check for right nbrs
       for(int i=n-2;i>=0;i--){
        if(ratings[i]>ratings[i+1]) ans[i] = max(ans[i],ans[i+1]+1);
       }

       int sum=0;
       for(auto v:ans) sum+=v;
       return sum;
        
    }
};