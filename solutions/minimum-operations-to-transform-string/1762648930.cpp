class Solution {
public:
    int minOperations(string s) {
        int n = s.size();
        char c= 'z';
        for(auto v:s){
            if(v<c and v != 'a') c = v;
        }
        int onlya = 1;
        for(auto v:s){
            if(v !='a') onlya = 0;
        }
        if(onlya) return 0;
        else return 'z' - c +1;
        

        
        
    }
};