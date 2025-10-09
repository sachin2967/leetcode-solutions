class Solution {
public:
    const int M = 1e9 + 7;
    int maximumXorProduct(long long a, long long b, int n) {
        for(int i=n-1;i>=0;i--){
            if((min(a,b)&(1LL<<i))==0 ){ a^=(1LL<<i); b^=(1LL<<i);}
        }
        return ((a % M)*(b % M))%M;
    }
};