class Solution {
public:
    string lexSmallest(string s) {
        int n = s.size();
        string ans = "";
        for(auto v:s) ans += 'z';
        for(int i=0;i<n;i++){
            //2 strings
            string a = s.substr(0,i+1);
            string b = s.substr(i+1,n);
            string reva =a;
            string revb =b;
            
            if(!a.empty()) reverse(reva.begin(),reva.end());
            if(!a.empty()) reverse(revb.begin(),revb.end());

            ans = min({ans, a + revb, reva+b});
        }
        return ans;    
    }
};