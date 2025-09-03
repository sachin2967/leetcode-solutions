class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int c5=0,c10=0,c20=0;
        for(auto v:bills){
            if(v==5){
                c5++;
            }else if(v==10){
                c10++;
                c5--;
                if(c5<0) return false;
            }else{
                c20++;
                //c1: 1-5 and 1-10 
                if(c10>0 and c5>0){
                    c10--;c5--;
                }

                //c2: 3-5's
                else if(c5>=3) c5-=3;
                else return false;

            }

        }
        return true;
    }
};