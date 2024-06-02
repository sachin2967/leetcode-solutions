class Solution {
public:
    int reverse(int x) {
        long long temp=x;
        int rem;
        long long revInt=0;
      
        
        while(temp){
            rem=temp%10;
            temp=temp/10;
            revInt=revInt*10+rem;
        

        }

        if(revInt> INT_MAX or revInt < INT_MIN) return 0;
         return revInt;
    }
};