class Solution {
public:
    int makeTheIntegerZero(int num1, int num2) {
        long long ans = 1e9;
        for(long long i=1;i<61;i++){
            long long x = 1LL * num1 - i * num2;
            if(x >= 0 && __builtin_popcountll(x) <= i && i <= x){
                ans = min(i, ans);
            }
        }
        return ans < 1e9? ans:-1; 

    }
};