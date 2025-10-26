class Solution {
public:
    long long removeZeros(long long n) {
        long long ans = 0;
        vector<int> dig;
        while(n){
            int d = n%10;
            n/=10;
            if(d) dig.push_back(d);
        }
        reverse(dig.begin(),dig.end());
        for(auto v:dig) ans = ans*10 + v;
        return ans;
    }
};