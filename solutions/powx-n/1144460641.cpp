class Solution {
public:
    double binpow(double x,long long n){
        if(n==0) return 1;

         double ans=binpow(x,n/2);

        if(n%2==0){
           
            return ans*ans;
        }
        else{
            return x*ans*ans;
        }

    }


    double myPow(double x, long long  n) {
        if(n>=0) return binpow(x,n);
        else{
            double ans=binpow(x,-n);
            return 1/ans;
        }
        
        
    }
};