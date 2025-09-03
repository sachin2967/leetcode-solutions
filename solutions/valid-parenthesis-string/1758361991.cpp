class Solution {
public:
  
    bool checkValidString(string s) {
        //method 2: see strivers video
        int mn= 0,mx=0;
        for(auto v:s){
            if(v=='('){
                mn++;mx++;
            }else if(v==')'){
                mn--;mx--;
            }else{
                mn--;mx++;
            }

            if(mn<0) mn=0;
            if(mx<0) return false;
        }

        return mn==0;
    }
};