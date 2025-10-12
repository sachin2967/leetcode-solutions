class Solution {
public:
    int uniquePaths(int m, int n) {
        //m2: prev method was dp
        int N = m + n -2;
        int R = min(m - 1,n-1);
        long long ans = 1;
        for(int i=0;i<R;i++){
            ans = ans* (N-i)/(i+1);
        }
        return ans;

    }
};