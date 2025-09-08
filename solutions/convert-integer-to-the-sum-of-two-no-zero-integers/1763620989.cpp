class Solution {
public:
    bool check(int n){
        while(n){
            int rem = n%10;
            n/=10;
            if(rem==0) return false;
        }
        return true;
    }
    vector<int> getNoZeroIntegers(int n) {
        for(int i=1;i<n;i++){
            if(check(i) and check(n-i)) return {i,n-i};
        }
        return {};
    }
};