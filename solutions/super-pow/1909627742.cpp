// 1337 => 1*10^3 + 3*10^2 + 3*10^1 + 7 *1
//   ((1*10^1 + 3)10 +  3)*10 +  7
// a


#define ll long long
class Solution {
public:
    int mod = 1337;
    ll binpow(ll a, ll b){
        if(b <= 0) return 1;
        if(b%2==0){
            ll x = binpow(a, b/2);
            return x * x % mod;
        }else{
            ll x = binpow(a, (b-1)/2);
            return a * x * x % mod;
        }
    }
    int superPow(int a, vector<int>& b) {
        int n = b.size();
        ll ans = 1; 
        for(int i = 0;i<n;i++){
            
            ans = binpow(ans,10);
            ans *= binpow(a,b[i]);
            ans %= mod;
        }
        return ans;  
    }
};