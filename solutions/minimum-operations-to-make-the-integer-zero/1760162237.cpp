class Solution {
public:
    int makeTheIntegerZero(int num1, int num2) {
        //idea: num1 - (num2 + 2^i1) - (num2 + 2^i2)....-(num2 + 2^ik) = 0 ,..say after k operations it become zero
        // i.e. num1 - k*num2 = (2^i1 + 2^i2 + ..... + 2^ik), ==> diff = (num1 - k*num2)
        // eq1. so this diff should be >=0 (bcz rhs is powers of 2)
        //eq2. and summing k powers of 2, should give diff. ( setbits(diff) <= k <= diff ),
        // i.e. mininum we have to take all set bits. and max can be diff(take all 2^0 i.e. 1)
        //so we have to find first k, when this expression becomes true

        //range of k: if k is large and (num2>0), (say 100), then k <= num1 - k*num2, so rhs is always smaller. so ans should exist in lower range
      
        for(long long k=1;k<61;k++){
            long long diff = 1LL * num1 - k * num2;
            if(diff>=0 and  k >= __builtin_popcountll(diff) and k<=diff){
               return k;
            }
        }
        return -1; 

    }
};