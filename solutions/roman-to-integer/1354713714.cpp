class Solution {
public:
    int romanToInt(string s) {
        int n=s.size();
        map<char,int> mp;
        mp['I']=1;
        mp['V']=5;
        mp['X']=10;
        mp['L']=50;
        mp['C']=100;
        mp['D']=500;
        mp['M']=1000;

        int maxm=n-1;
        int ct=0;

        for(int i=n-1;i>=0;i--){
            if(mp[s[i]]<mp[s[maxm]]) {
                ct-=mp[s[i]];}
            else {ct+=mp[s[i]];
            maxm=i;}

        


        }

        return ct;

        
    }
};