class Solution {
public:
    int divide(int dividend, int divisor) {
        if(dividend == INT_MIN and divisor == -1) return INT_MAX;
       
        int sign = ((dividend < 0) ^ (divisor < 0)) ? -1 : 1;

        long long a = llabs((long long)dividend);
        long long b = llabs((long long)divisor);
        int ans=0;
      
         for (int i = 31; i >= 0; i--) {
            if (a >= (b << i)) {
                a -= (b << i);
                ans += (1LL << i);
            }
        }
        

        return 1LL*sign*ans;
    }
};