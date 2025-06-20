class Solution {
public:
    int maxDistance(string s, int k) {
        int n=0,e=0;
        int mx=0;
        int dist=0;


        for(int i=0;i<s.size();i++){
            if(s[i]=='N') n++;
            else if(s[i]=='S') n--;
            else if(s[i]=='E') e++;
            else e--;
            dist= abs(n)+abs(e);

            mx= max(mx, dist + min(2*k,i+1-dist));


        }

        return mx;

        

        
    }
};