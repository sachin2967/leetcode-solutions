class Solution {
    int ct=0;

public:
    bool divisorGame(int n) {
    if(n<=1){
        if(ct%2==0) return false;
        else return true;
    }
    
    
    ct++;
    
    return divisorGame(n-1);
        
    }
};