class Solution {
public: 
    int n;
    int ch[26];
    string ans; 
    bool gans = false;//got ans;
    void rec(int i, int j, string target, bool found){
        if(gans) return;
        if(i>j) { if(ans>target) gans = true;return;}
        if(i==j){
             for(int k=0;k<26;k++){
                if(ch[k]>=1){
                    ans[i]='a' + k;
                }
            }
            if(ans>target) gans = true;

            return;
        }
        if(!found){
            int c = target[i] - 'a';
            for(int k=c;k<26;k++){
                if(ch[k]>=2){
                    ans[i]='a' + k;
                    ans[j]='a' + k;
                    ch[k]-=2;
                    rec(i+1,j-1,target,k>c);
                    if(gans) return;
                    ch[k]+=2;
                }
            }
        }else{
            for(int k=0;k<26;k++){
                if(ch[k]>=2){
                    ans[i]='a' + k;
                    ans[j]='a' + k;
                    ch[k]-=2;
                    rec(i+1,j-1,target,found);
                    if(gans) return;
                    ch[k]+=2;
                }
            }
        }
    }

    bool check(string a, string b){
        string ra = a; //to create reverse
        string ac = a; //copy of a
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());
        reverse(ra.begin(),ra.end());
        return a==b and ra==ac;
    }
    string lexPalindromicPermutation(string s, string target) {
        n = s.size();
        ans = s;
        for(auto v:s) ch[v-'a']++;
        int oc=0; //odd count
        for(auto v:ch){
            if(v%2) oc++;
        }
        if(n%2==0 and oc) return "";
        else if(n%2==1 and oc!=1) return "";
        rec(0,n-1,target,false);
        if(ans>target and check(ans,s)) return ans;
        return "";
    }
};