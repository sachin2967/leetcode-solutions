class Solution {
public:
    int numberOfBeams(vector<string>& bank) {
        /**
        so basically, assume counts of ones >0 are => a1, a2, .....an
        so we want to find a1*a2 + a2*a3 + a3*a4 +....+ an-1*an
        **/
        vector<int> ones;
        for(auto v:bank){
            int ct = 0;
            for(auto u:v){
                if(u=='1') ct++;
            }
            if(ct) ones.push_back(ct);
        }
        if(ones.size()<2) return 0;
        int ans = 0;
        for(int i=1;i<ones.size();i++){
            ans += ones[i]*ones[i-1];
        }
        return ans;
    }
};