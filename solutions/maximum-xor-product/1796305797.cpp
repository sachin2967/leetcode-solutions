class Solution {
public:
    const int M = 1e9 + 7;
    int maximumXorProduct(long long a, long long b, int n) {
        /*
        logic: product is max when both no are as close as possible
        since x is <2^n, and n < 50 => max 50bits.
        now we check each bit of smaller and bigger no one by one
        small        big        ops
          0           0          1(if both bit zero, make both 1, product increase)
          1           1          do nothing, else both nos decrease
          0           1          even if we flip digits, smae quantity 2^i would be added and subtracted in nos respectively,
                                 but if we make bit of smaller no 1, bit of larger would be zero, so nos would be close
                                 eg 20 * 1 < 19*2
          1           0          doo nothing, again same logic, bigger no is already big, if we make it 1, smaller 0, difference would increase

          overall logic: when ever smaller's no bit is zero, flip bits     
        */
        for(int i=n-1;i>=0;i--){
            if((min(a,b)&(1LL<<i))==0 ){ a^=(1LL<<i); b^=(1LL<<i);}
        }
        return ((a % M)*(b % M))%M;
    }
};