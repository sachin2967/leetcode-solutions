class Solution {
public:
    string fractionToDecimal(int nume, int deno) {
      if(nume==0) return "0";
      int sign = ((nume < 0) ^ (deno < 0)) ? -1 : 1;

      long long num = llabs(nume); long long den = llabs(deno);
       string A = to_string(num/den);
      long long r = num - (num/den)*den;
      r*=10;
      unordered_map<long long,long long> mp;
      vector<long long> rem; long long rep = -1;//repeating reminder
      while(r and rem.size()<=1e4){
        while(r<den){
            if(mp[r]) {rep = r; break;}
            mp[r]++;
            rem.push_back(r);
            r*=10;
        }
        if(mp[r]) {rep = r; break;}
        mp[r]++;
        rem.push_back(r);
        r = r - (r/den)*den;
        r*=10;
      }

      string B=""; bool started = false; //repeating rem started in rem
      for(auto v:rem){
        if(v==rep) {started = true; B+='(';}
        B+= to_string(v/den); 
      }
      if(sign<0) A = '-' + A;
      if(started)  B+=')';
      if(B.size()) return A + '.' + B;
      return A;
    }
};