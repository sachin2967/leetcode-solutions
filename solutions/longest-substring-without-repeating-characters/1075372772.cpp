class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i=0;
        int j=0;
        int mx=0;
        map<char,int> map;
        while(j<s.size()){
            map[s[j]]++;
           
            if(map.size()==j-i+1) {
                mx=max(mx,j-i+1);
                j++;
            }
            else if(map.size()<j-i+1){
                while(map.size()<j-i+1){
                    map[s[i]]--;
                    if(map[s[i]]==0) map.erase(s[i]);

                    i++;

                }
                j++;
                
            }

        }

        return mx;
        
    }
};