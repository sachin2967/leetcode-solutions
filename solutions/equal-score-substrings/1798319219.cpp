class Solution {
public:
    bool scoreBalance(string s) {
        int total = 0;
        for(auto v:s) total += v - 'a' + 1;
        int sum = 0;
        if(total%2) return false;
        total/=2;
        for(auto v:s){
            sum += v - 'a' + 1;
            if(sum==total) return true;
            
        }
        return false;
        
    }
};