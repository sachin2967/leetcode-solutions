class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int n=g.size();int m=s.size();
        int ct=0;
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        int i=n-1,j=m-1;
        while(i>=0 and j>=0){
            if(s[j]>=g[i]){
                ct++;
                j--;i--;
            }else i--;
        }

        return ct;
    }
};