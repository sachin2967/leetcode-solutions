#define ll long long
class Solution {
public:
    bool check(ll m, vector<int>& d, vector<int>& r){
        ll c1 = m/r[0];
        ll c2 = m/r[1];
        ll lcm = r[0]*r[1]/__gcd(r[0],r[1]);
        ll c3 =  m/lcm;
        // cout<<m<<" "<<m-c1<<" "<<m-c2<<" "<<m-c3<<endl;
        if(m-c1>=d[0] and m-c2>=d[1] and m-c3>=(d[0]+d[1])) return true;
        return false;
    }
    long long minimumTime(vector<int>& d, vector<int>& r) {
        ll lo = 0; ll hi = 1e18;
        ll ans = 0;
        while(lo<=hi){
            ll mid = lo + (hi - lo)/2;
            if(check(mid,d,r)){
                ans = mid;
                hi = mid - 1;
            }else lo = mid + 1;
        }
        return ans;
    }
};