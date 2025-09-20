class Solution {
public:
    int strStr(string haystack, string needle) {
        //method 2: implementing on own
        for(int i = 0;i<haystack.size();i++){
           if(haystack[i]==needle[0]){ //if first char matchesm its a possible option
             if(haystack.substr(i,needle.size())==needle) return i;
           }
        }
        return -1;
    }
};