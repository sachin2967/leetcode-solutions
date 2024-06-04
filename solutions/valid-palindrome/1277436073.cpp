class Solution {
public:
    bool isPalindrome(string s) {


       

        for(int i=0;i<s.size();i++){
            if((s[i]>='a' and s[i] <='z') or (s[i]>='0' and s[i] <='9' ) or (s[i]>='A' and s[i] <='Z') ) {
                if(s[i]>='A' and s[i] <='Z') s[i]=(char)tolower(s[i]);


                continue;}

            else{
                s.erase(i,1);
                i--;
            }
        }

        // cout<<s1;

        cout<<s;

        


        int n=s.size();
        for(int i=0;i<n;i++){
            if(s[i]!=s[n-1-i]) return false;
        }
        return true;
        
    }
};