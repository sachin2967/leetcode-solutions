class Solution {
public:
    int lengthOfLastWord(string s) {
        int ans = 0; int n = s.size();
        bool found = false;
        for(int i = n-1;i>=0;i--){
            if(s[i]== ' ' and !found) continue;
            if(s[i]== ' ' and found) break;
            if(s[i]!= ' '){
                ans++;
                found= true;
            }
        }
        return ans;  
    }
};